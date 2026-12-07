
from reportlab.lib.pagesizes import A4
from reportlab.platypus import (
    SimpleDocTemplate,
    Paragraph,
    Spacer,
    HRFlowable
)
from reportlab.lib.styles import ParagraphStyle
from reportlab.lib import colors
from reportlab.lib.units import mm

output = "Prudvinath_Resume.pdf"

doc = SimpleDocTemplate(
    output,
    pagesize=A4,
    rightMargin=18 * mm,
    leftMargin=18 * mm,
    topMargin=14 * mm,
    bottomMargin=14 * mm
)

name_style = ParagraphStyle(
    "Name",
    fontName="Helvetica-Bold",
    fontSize=24,
    leading=28,
    alignment=1,
    spaceAfter=4
)

role_style = ParagraphStyle(
    "Role",
    fontName="Helvetica",
    fontSize=10.5,
    leading=14,
    alignment=1,
    spaceAfter=6
)

contact_style = ParagraphStyle(
    "Contact",
    fontName="Helvetica",
    fontSize=9,
    leading=12,
    alignment=1,
    spaceAfter=8
)

section_style = ParagraphStyle(
    "Section",
    fontName="Helvetica-Bold",
    fontSize=12,
    leading=15,
    spaceBefore=11,
    spaceAfter=4,
    keepWithNext=True
)

heading_style = ParagraphStyle(
    "Heading",
    fontName="Helvetica-Bold",
    fontSize=10,
    leading=13,
    spaceAfter=2,
    keepWithNext=True
)

meta_style = ParagraphStyle(
    "Meta",
    fontName="Helvetica",
    fontSize=9,
    leading=12,
    textColor=colors.HexColor("#555555"),
    spaceAfter=4
)

body_style = ParagraphStyle(
    "Body",
    fontName="Helvetica",
    fontSize=9.5,
    leading=13,
    spaceAfter=3
)

bullet_style = ParagraphStyle(
    "Bullet",
    parent=body_style,
    leftIndent=10,
    firstLineIndent=-8,
    spaceAfter=3
)

story = []


def section(title):
    story.append(Paragraph(title.upper(), section_style))

    story.append(
        HRFlowable(
            width="100%",
            thickness=0.6,
            color=colors.HexColor("#777777"),
            spaceBefore=0,
            spaceAfter=7
        )
    )


def bullet(text):
    story.append(
        Paragraph("• " + text, bullet_style)
    )


def education(institution, details):
    story.append(Paragraph(institution, heading_style))
    story.append(Paragraph(details, meta_style))
    story.append(Spacer(1, 3))


# HEADER

story.append(
    Paragraph("PATNAM PRUDVINATH", name_style)
)

story.append(
    Paragraph(
        "Computer Science and Engineering Student | Web Developer",
        role_style
    )
)

story.append(
    Paragraph(
        '9398927019 | '
        '<link href="mailto:patnamprudvinath2006@gmail.com">'
        'patnamprudvi3@gmail.com</link> | '
        '<link href="https://www.linkedin.com/in/prudvinath">'
        'LinkedIn</link>',
        contact_style
    )
)


# EDUCATION

section("Education")

education(
    "GITAM Deemed to be University, Bengaluru",
    "B.Tech in Computer Science and Engineering | "
    "2026 - 2029 | Currently in 2nd Year"
)

education(
    "Sri Venkateswara Government Polytechnic, Tirupati",
    "Diploma in Computer Engineering | 2023 - 2026"
)

education(
    "AP Model School &amp; Junior College",
    "2018 - 2023"
)


# WORK EXPERIENCE

section("Work Experience")

story.append(
    Paragraph(
        "Citrix Pvt. Ltd. | Web Developer",
        heading_style
    )
)

story.append(
    Paragraph("October 2024 - May 2025", meta_style)
)

bullet(
    "Designed and developed the company's official website, "
    "focusing on responsiveness, usability, and SEO basics."
)

bullet(
    "Contributed to the development of a custom CRM system "
    "for Citrix LifeScience Pvt. Ltd."
)

bullet(
    "Worked on role-based dashboards for employees, managers, "
    "and the MD, including reporting and expense management."
)

bullet(
    "Worked on WhatsApp automation for order communication "
    "and Google Meet integration for meeting link generation."
)

story.append(Spacer(1, 7))

story.append(
    Paragraph(
        "Thoughtworks | PATH Apprentice",
        heading_style
    )
)

story.append(
    Paragraph("November 2025 - May 2026", meta_style)
)

bullet(
    "Completed an apprenticeship focused on Frontend Web "
    "Development and personal development."
)

bullet(
    "Learned HTML, CSS, JavaScript, and React, with an "
    "introduction to Node.js and MongoDB."
)

bullet(
    "Improved learning strategies by understanding why "
    "concepts exist, what problems they solve, and how "
    "they work internally."
)

bullet(
    "Developed communication, presentation skills, confidence "
    "in speaking up, and the ability to communicate from "
    "the listener's perspective."
)


# ACHIEVEMENTS

section("Achievements")

bullet(
    "<b>Winner:</b> Internal Smart India Hackathon (SIH), GITAM."
)

bullet(
    "<b>Runner-up:</b> CodeRush Coding Competition, GITAM."
)


# SKILLS

section("Skills")

story.append(
    Paragraph(
        "<b>Technical:</b> HTML, CSS, JavaScript, React, "
        "C, Java, Python",
        body_style
    )
)

story.append(
    Paragraph(
        "<b>Soft Skills:</b> Communication, Problem Solving",
        body_style
    )
)


# HOBBIES

section("Hobbies")

bullet("Playing chess.")

bullet(
    "Solving logic puzzles such as Sudoku, Tango, and Queens."
)

bullet(
    "Watching action and comedy movie scenes to refresh "
    "my mind whenever I lose focus during studies or work."
)


# GENERATE PDF

doc.build(story)

print(f"Resume generated successfully: {output}")
