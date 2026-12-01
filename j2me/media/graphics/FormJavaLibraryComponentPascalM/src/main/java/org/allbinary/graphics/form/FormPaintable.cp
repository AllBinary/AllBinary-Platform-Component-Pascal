(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass FormPaintable extends Paintable*)
TYPE
  FormPaintable* = POINTER TO FormPaintableDesc;
  FormPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_form*: Object;
  END;
VAR
  FormPaintable__sinit: BOOLEAN;
PROCEDURE FormPaintable__clinit*();
BEGIN
    IF FormPaintable__sinit THEN RETURN END;
    FormPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FormPaintable__clinit;
PROCEDURE FormPaintable__initFields*(this: FormPaintable);
BEGIN
END FormPaintable__initFields;
PROCEDURE FormPaintable__init_1__pO*(this: FormPaintable; l_form: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_form := l_form;
END FormPaintable__init_1__pO;
PROCEDURE FormPaintable__new_1__pO*(l_form: Object): Object;
  VAR this: FormPaintable;
BEGIN
    FormPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormPaintable__init_1__pO(this, l_form);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormPaintable__new_1__pO;
PROCEDURE (VAR this: FormPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintableForm(this.f_form, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: FormPaintableDesc) m_getForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_form;
    RETURN NIL;
END m_getForm_0__p_rO;

