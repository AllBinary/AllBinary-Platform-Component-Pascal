(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormHorizontalPaintable extends ItemIndexPaintable*)
TYPE
  ScrollSelectionFormHorizontalPaintable* = POINTER TO ScrollSelectionFormHorizontalPaintableDesc;
  ScrollSelectionFormHorizontalPaintableDesc* = EXTENSIBLE RECORD (ItemIndexPaintableDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormHorizontalPaintable__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormHorizontalPaintable__clinit*();
BEGIN
    IF ScrollSelectionFormHorizontalPaintable__sinit THEN RETURN END;
    ScrollSelectionFormHorizontalPaintable__sinit := TRUE;
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormHorizontalPaintable__clinit;
PROCEDURE ScrollSelectionFormHorizontalPaintable__initFields*(this: ScrollSelectionFormHorizontalPaintable);
BEGIN
END ScrollSelectionFormHorizontalPaintable__initFields;
PROCEDURE ScrollSelectionFormHorizontalPaintable__init_1__pO*(this: ScrollSelectionFormHorizontalPaintable; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormHorizontalPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormHorizontalPaintable__init_1__pO;
PROCEDURE ScrollSelectionFormHorizontalPaintable__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormHorizontalPaintable;
BEGIN
    ScrollSelectionFormHorizontalPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormHorizontalPaintable__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormHorizontalPaintable__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormHorizontalPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_paintItemHorizontal_5__hOIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_graphics, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_paint_5__pOIOII_rI;

