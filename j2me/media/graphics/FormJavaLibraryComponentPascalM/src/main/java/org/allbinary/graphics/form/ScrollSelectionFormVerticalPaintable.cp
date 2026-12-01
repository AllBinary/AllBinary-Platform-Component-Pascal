(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormVerticalPaintable extends ItemIndexPaintable*)
TYPE
  ScrollSelectionFormVerticalPaintable* = POINTER TO ScrollSelectionFormVerticalPaintableDesc;
  ScrollSelectionFormVerticalPaintableDesc* = EXTENSIBLE RECORD (ItemIndexPaintableDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormVerticalPaintable__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormVerticalPaintable__clinit*();
BEGIN
    IF ScrollSelectionFormVerticalPaintable__sinit THEN RETURN END;
    ScrollSelectionFormVerticalPaintable__sinit := TRUE;
    ItemIndexPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormVerticalPaintable__clinit;
PROCEDURE ScrollSelectionFormVerticalPaintable__initFields*(this: ScrollSelectionFormVerticalPaintable);
BEGIN
END ScrollSelectionFormVerticalPaintable__initFields;
PROCEDURE ScrollSelectionFormVerticalPaintable__init_1__pO*(this: ScrollSelectionFormVerticalPaintable; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormVerticalPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormVerticalPaintable__init_1__pO;
PROCEDURE ScrollSelectionFormVerticalPaintable__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormVerticalPaintable;
BEGIN
    ScrollSelectionFormVerticalPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormVerticalPaintable__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormVerticalPaintable__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormVerticalPaintableDesc) m_paint_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_paintItemVertical_5__hOIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_graphics, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_paint_5__pOIOII_rI;

