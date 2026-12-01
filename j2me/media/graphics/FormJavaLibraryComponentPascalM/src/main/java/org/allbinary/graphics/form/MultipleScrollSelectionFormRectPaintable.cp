(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass MultipleScrollSelectionFormRectPaintable extends Paintable*)
TYPE
  MultipleScrollSelectionFormRectPaintable* = POINTER TO MultipleScrollSelectionFormRectPaintableDesc;
  MultipleScrollSelectionFormRectPaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_multipleScrollSelectionForm*: Object;
  END;
VAR
  MultipleScrollSelectionFormRectPaintable__sinit: BOOLEAN;
PROCEDURE MultipleScrollSelectionFormRectPaintable__clinit*();
BEGIN
    IF MultipleScrollSelectionFormRectPaintable__sinit THEN RETURN END;
    MultipleScrollSelectionFormRectPaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipleScrollSelectionFormRectPaintable__clinit;
PROCEDURE MultipleScrollSelectionFormRectPaintable__initFields*(this: MultipleScrollSelectionFormRectPaintable);
BEGIN
END MultipleScrollSelectionFormRectPaintable__initFields;
PROCEDURE MultipleScrollSelectionFormRectPaintable__init_1__pO*(this: MultipleScrollSelectionFormRectPaintable; l_multipleScrollSelectionForm: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipleScrollSelectionFormRectPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_multipleScrollSelectionForm := l_multipleScrollSelectionForm;
END MultipleScrollSelectionFormRectPaintable__init_1__pO;
PROCEDURE MultipleScrollSelectionFormRectPaintable__new_1__pO*(l_multipleScrollSelectionForm: Object): Object;
  VAR this: MultipleScrollSelectionFormRectPaintable;
BEGIN
    MultipleScrollSelectionFormRectPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipleScrollSelectionFormRectPaintable__init_1__pO(this, l_multipleScrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipleScrollSelectionFormRectPaintable__new_1__pO;
PROCEDURE (VAR this: MultipleScrollSelectionFormRectPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_fillRect_1__hO__cMultipleScrollSelectionHorizontalForm(this.f_multipleScrollSelectionForm, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

