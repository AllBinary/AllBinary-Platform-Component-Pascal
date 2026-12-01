(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass MultipleScrollSelectionFormVerticalPaintable extends ItemIndexPaintable*)
TYPE
  MultipleScrollSelectionFormVerticalPaintable* = POINTER TO MultipleScrollSelectionFormVerticalPaintableDesc;
  MultipleScrollSelectionFormVerticalPaintableDesc* = EXTENSIBLE RECORD (ItemIndexPaintableDesc)
    f_multipleScrollSelectionForm*: Object;
  END;
VAR
  MultipleScrollSelectionFormVerticalPaintable__sinit: BOOLEAN;
PROCEDURE MultipleScrollSelectionFormVerticalPaintable__clinit*();
BEGIN
    IF MultipleScrollSelectionFormVerticalPaintable__sinit THEN RETURN END;
    MultipleScrollSelectionFormVerticalPaintable__sinit := TRUE;
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipleScrollSelectionFormVerticalPaintable__clinit;
PROCEDURE MultipleScrollSelectionFormVerticalPaintable__initFields*(this: MultipleScrollSelectionFormVerticalPaintable);
BEGIN
END MultipleScrollSelectionFormVerticalPaintable__initFields;
PROCEDURE MultipleScrollSelectionFormVerticalPaintable__init_1__pO*(this: MultipleScrollSelectionFormVerticalPaintable; l_multipleScrollSelectionForm: Object);
BEGIN
    ItemIndexPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipleScrollSelectionFormVerticalPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_multipleScrollSelectionForm := l_multipleScrollSelectionForm;
END MultipleScrollSelectionFormVerticalPaintable__init_1__pO;
PROCEDURE MultipleScrollSelectionFormVerticalPaintable__new_1__pO*(l_multipleScrollSelectionForm: Object): Object;
  VAR this: MultipleScrollSelectionFormVerticalPaintable;
BEGIN
    MultipleScrollSelectionFormVerticalPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipleScrollSelectionFormVerticalPaintable__init_1__pO(this, l_multipleScrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipleScrollSelectionFormVerticalPaintable__new_1__pO;
PROCEDURE (VAR this: MultipleScrollSelectionFormVerticalPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_paintVertical_5__hOIOII__cMultipleScrollSelectionHorizontalForm(this.f_multipleScrollSelectionForm, l_graphics, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_paint_5__pOIOII_rI;

