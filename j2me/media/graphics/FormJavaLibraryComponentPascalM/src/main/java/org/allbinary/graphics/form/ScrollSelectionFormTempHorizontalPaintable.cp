(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormTempHorizontalPaintable extends ItemIndexPaintable*)
TYPE
  ScrollSelectionFormTempHorizontalPaintable* = POINTER TO ScrollSelectionFormTempHorizontalPaintableDesc;
  ScrollSelectionFormTempHorizontalPaintableDesc* = EXTENSIBLE RECORD (ItemIndexPaintableDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormTempHorizontalPaintable__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormTempHorizontalPaintable__clinit*();
BEGIN
    IF ScrollSelectionFormTempHorizontalPaintable__sinit THEN RETURN END;
    ScrollSelectionFormTempHorizontalPaintable__sinit := TRUE;
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormTempHorizontalPaintable__clinit;
PROCEDURE ScrollSelectionFormTempHorizontalPaintable__initFields*(this: ScrollSelectionFormTempHorizontalPaintable);
BEGIN
END ScrollSelectionFormTempHorizontalPaintable__initFields;
PROCEDURE ScrollSelectionFormTempHorizontalPaintable__init_1__pO*(this: ScrollSelectionFormTempHorizontalPaintable; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormTempHorizontalPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormTempHorizontalPaintable__init_1__pO;
PROCEDURE ScrollSelectionFormTempHorizontalPaintable__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormTempHorizontalPaintable;
BEGIN
    ScrollSelectionFormTempHorizontalPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormTempHorizontalPaintable__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormTempHorizontalPaintable__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormTempHorizontalPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_paintItemTempHorizontal_5__hOIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_graphics, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_paint_5__pOIOII_rI;

