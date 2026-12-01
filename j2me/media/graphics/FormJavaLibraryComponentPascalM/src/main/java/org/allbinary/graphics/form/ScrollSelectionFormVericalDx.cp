(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormVericalDx extends ItemIndexDx*)
TYPE
  ScrollSelectionFormVericalDx* = POINTER TO ScrollSelectionFormVericalDxDesc;
  ScrollSelectionFormVericalDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormVericalDx__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormVericalDx__clinit*();
BEGIN
    IF ScrollSelectionFormVericalDx__sinit THEN RETURN END;
    ScrollSelectionFormVericalDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormVericalDx__clinit;
PROCEDURE ScrollSelectionFormVericalDx__initFields*(this: ScrollSelectionFormVericalDx);
BEGIN
END ScrollSelectionFormVericalDx__initFields;
PROCEDURE ScrollSelectionFormVericalDx__init_1__pO*(this: ScrollSelectionFormVericalDx; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormVericalDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormVericalDx__init_1__pO;
PROCEDURE ScrollSelectionFormVericalDx__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormVericalDx;
BEGIN
    ScrollSelectionFormVericalDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormVericalDx__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormVericalDx__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormVericalDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSelectedIndexForPointVerticalDx_4__hIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

