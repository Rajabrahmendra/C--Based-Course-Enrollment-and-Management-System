let applicants = [];
let queue = [];
let nextId = 1;

// Inputs
const greInput = document.getElementById("gre");
const toeflInput = document.getElementById("toefl");
const marks12Input = document.getElementById("marks12");

// Error spans
const greError = document.getElementById("greError");
const toeflError = document.getElementById("toeflError");
const marks12Error = document.getElementById("marks12Error");

// ---------- Validation functions ----------

function validateGre() {
  const value = greInput.value.trim();
  const num = parseFloat(value);

  if (value === "") {
    greError.textContent = "GRE score is required.";
    return false;
  }
  if (isNaN(num)) {
    greError.textContent = "GRE must be a number.";
    return false;
  }
  if (num < 0 || num > 340) {
    greError.textContent = "GRE must be between 0 and 340 (no negative marks).";
    return false;
  }
  greError.textContent = "";
  return true;
}

function validateToefl() {
  const value = toeflInput.value.trim();
  const num = parseFloat(value);

  if (value === "") {
    toeflError.textContent = "TOEFL score is required.";
    return false;
  }
  if (isNaN(num)) {
    toeflError.textContent = "TOEFL must be a number.";
    return false;
  }
  if (num < 0 || num > 120) {
    toeflError.textContent =
      "TOEFL must be between 0 and 120 (no negative marks).";
    return false;
  }
  toeflError.textContent = "";
  return true;
}

function validateMarks12() {
  const value = marks12Input.value.trim();
  const num = parseFloat(value);

  if (value === "") {
    marks12Error.textContent = "12th percentage is required.";
    return false;
  }
  if (isNaN(num)) {
    marks12Error.textContent = "12th percentage must be a number.";
    return false;
  }
  if (num < 0 || num > 100) {
    marks12Error.textContent = "12th percentage must be between 0 and 100.";
    return false;
  }
  marks12Error.textContent = "";
  return true;
}

// Attach real-time validation
greInput.addEventListener("input", validateGre);
toeflInput.addEventListener("input", validateToefl);
marks12Input.addEventListener("input", validateMarks12);

// ---------- Form submit ----------

document.getElementById("applicationForm").addEventListener("submit", (e) => {
  e.preventDefault();

  const name = document.getElementById("name").value.trim();
  const email = document.getElementById("email").value.trim();
  const gre = parseFloat(greInput.value);
  const toefl = parseFloat(toeflInput.value);
  const marks12 = parseFloat(marks12Input.value);
  const course = document.getElementById("course").value;

  // Run validation again on submit
  const okGre = validateGre();
  const okToefl = validateToefl();
  const okMarks = validateMarks12();

  if (!okGre || !okToefl || !okMarks) {
    showMessage("Please fix the highlighted errors before submitting.", "error");
    return;
  }

  const applicant = {
    id: nextId++,
    name,
    email,
    gre,
    toefl,
    marks12,
    course,
  };

  applicants.push(applicant);
  queue.push(applicant.id);

  showMessage(`✅ Application submitted for ${name} to ${course}.`, "success");
  document.getElementById("applicationForm").reset();

  // Clear inline errors after a successful submit
  greError.textContent = "";
  toeflError.textContent = "";
  marks12Error.textContent = "";
});

// ---------- Buttons ----------

document.getElementById("listAll").addEventListener("click", () => {
  const tbody = document.querySelector("#applicantsTable tbody");
  tbody.innerHTML = "";

  applicants.forEach((a) => {
    const row = document.createElement("tr");
    row.innerHTML = `
      <td>${a.id}</td>
      <td>${a.name}</td>
      <td>${a.email}</td>
      <td>${a.gre}</td>
      <td>${a.toefl}</td>
      <td>${a.marks12}</td>
      <td>${a.course}</td>
    `;
    tbody.appendChild(row);
  });

  if (applicants.length === 0)
    showMessage("⚠️ No applicants found.", "error");
  else showMessage("");
});

document.getElementById("processQueue").addEventListener("click", () => {
  if (queue.length === 0) {
    showMessage("No pending applications.", "error");
    return;
  }

  const nextIdVal = queue.shift();
  const applicant = applicants.find((a) => a.id === nextIdVal);

  if (applicant) {
    showMessage(
      `🟩 Processed application of ${applicant.name} (ID: ${applicant.id})`,
      "success"
    );
  } else {
    showMessage(`⚠️ Applicant with ID ${nextIdVal} not found.`, "error");
  }
});

document.getElementById("clearData").addEventListener("click", () => {
  applicants = [];
  queue = [];
  nextId = 1;
  document.querySelector("#applicantsTable tbody").innerHTML = "";
  showMessage("🗑️ All data cleared.", "success");
});

// ---------- Message helper ----------

function showMessage(msg, type) {
  const messageDiv = document.getElementById("message");
  messageDiv.textContent = msg;
  messageDiv.style.color = type === "error" ? "red" : "green";
}

