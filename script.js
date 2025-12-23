function calculate() {
    let name = document.getElementById("name").value;
    let marks = document.getElementById("marks").value;
    let grade = "";

    if (marks >= 90) grade = "A";
    else if (marks >= 75) grade = "B";
    else if (marks >= 60) grade = "C";
    else grade = "Fail";

    document.getElementById("output").innerText =
        "Student: " + name + " | Grade: " + grade;
}
