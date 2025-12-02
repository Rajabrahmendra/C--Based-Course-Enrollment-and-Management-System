let applications = [];
let nextId = 1;

const form = document.getElementById("applicationForm");
const statusDiv = document.getElementById("status");
const tableBody = document
  .getElementById("applicationsTable")
  .querySelector("tbody");

function setStatus(message, type) {
  statusDiv.textContent = message;
  statusDiv.className = "status " + (type || "");
}

function addRowToTable(applicant) {
  const tr = document.createElement("tr");

  const idTd = document.createElement("td");
  idTd.textContent = applicant.id;
  tr.appendChild(idTd);

  const nameTd = document.createElement("td");
  nameTd.textContent = applicant.name;
  tr.appendChild(nameTd);

  const emailTd = document.createElement("td");
  emailTd.textContent = applicant.email;
  tr.appendChild(emailTd);

  const greTd = document.createElement("td");
  greTd.textContent = applicant.gre;
  tr.appendChild(greTd);

  const toeflTd = document.createElement("td");
  toeflTd.textContent = applicant.toefl;
  tr.appendChild(toeflTd);

  const marks12Td = document.createElement("td");
  marks12Td.textContent = applicant.marks12;
  tr.appendChild(marks12Td);

  const courseTd = document.createElement("td");
  courseTd.textContent = applicant.course;
  tr.appendChild(courseTd);

  tableBody.appendChild(tr);
}

form.addEventListener("submit", function (event) {
  event.preventDefault();

  const name = document.getElementById("name").value.trim();
  const email = document.getElementById("email").value.trim();
  const gre = parseFloat(document.getElementById("gre").value.trim());
  const toefl = parseFloat(document.getElementById("toefl").value.trim());
  const marks12 = parseFloat(document.getElementById("marks12").value.trim());
  const course = document.getElementById("course").value;

  if (!name || !email || isNaN(gre) || isNaN(toefl) || isNaN(marks12) || !course) {
    setStatus("Please fill all fields correctly.", "error");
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

  applications.push(applicant);
  addRowToTable(applicant);

  setStatus(
    `Application submitted for ${applicant.name} to "${applicant.course}".`,
    "success"
  );

  form.reset();
  document.getElementById("course").value = "";
});
