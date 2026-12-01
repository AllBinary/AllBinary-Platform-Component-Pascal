(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass MultipleScrollSelectionFormHorizontalPaintable extends ItemIndexPaintable*)
TYPE
  MultipleScrollSelectionFormHorizontalPaintable* = POINTER TO MultipleScrollSelectionFormHorizontalPaintableDesc;
  MultipleScrollSelectionFormHorizontalPaintableDesc* = EXTENSIBLE RECORD (ItemIndexPaintableDesc)
    f_multipleScrollSelectionForm*: Object;
  END;
VAR
  MultipleScrollSelectionFormHorizontalPaintable__sinit: BOOLEAN;
PROCEDURE MultipleScrollSelectionFormHorizontalPaintable__clinit*();
BEGIN
    IF MultipleScrollSelectionFormHorizontalPaintable__sinit THEN RETURN END;
    MultipleScrollSelectionFormHorizontalPaintable__sinit := TRUE;
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipleScrollSelectionFormHorizontalPaintable__clinit;
PROCEDURE MultipleScrollSelectionFormHorizontalPaintable__initFields*(this: MultipleScrollSelectionFormHorizontalPaintable);
BEGIN
END MultipleScrollSelectionFormHorizontalPaintable__initFields;
PROCEDURE MultipleScrollSelectionFormHorizontalPaintable__init_1__pO*(this: MultipleScrollSelectionFormHorizontalPaintable; l_multipleScrollSelectionForm: Object);
BEGIN
    ItemIndexPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipleScrollSelectionFormHorizontalPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_multipleScrollSelectionForm := l_multipleScrollSelectionForm;
END MultipleScrollSelectionFormHorizontalPaintable__init_1__pO;
PROCEDURE MultipleScrollSelectionFormHorizontalPaintable__new_1__pO*(l_multipleScrollSelectionForm: Object): Object;
  VAR this: MultipleScrollSelectionFormHorizontalPaintable;
BEGIN
    MultipleScrollSelectionFormHorizontalPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipleScrollSelectionFormHorizontalPaintable__init_1__pO(this, l_multipleScrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipleScrollSelectionFormHorizontalPaintable__new_1__pO;
PROCEDURE (VAR this: MultipleScrollSelectionFormHorizontalPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_paintHorizontal_5__hOIOII__cMultipleScrollSelectionHorizontalForm(this.f_multipleScrollSelectionForm, l_graphics, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_paint_5__pOIOII_rI;

