(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormHorizontalDx extends ItemIndexDx*)
TYPE
  ScrollSelectionFormHorizontalDx* = POINTER TO ScrollSelectionFormHorizontalDxDesc;
  ScrollSelectionFormHorizontalDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormHorizontalDx__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormHorizontalDx__clinit*();
BEGIN
    IF ScrollSelectionFormHorizontalDx__sinit THEN RETURN END;
    ScrollSelectionFormHorizontalDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormHorizontalDx__clinit;
PROCEDURE ScrollSelectionFormHorizontalDx__initFields*(this: ScrollSelectionFormHorizontalDx);
BEGIN
END ScrollSelectionFormHorizontalDx__initFields;
PROCEDURE ScrollSelectionFormHorizontalDx__init_1__pO*(this: ScrollSelectionFormHorizontalDx; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormHorizontalDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormHorizontalDx__init_1__pO;
PROCEDURE ScrollSelectionFormHorizontalDx__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormHorizontalDx;
BEGIN
    ScrollSelectionFormHorizontalDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormHorizontalDx__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormHorizontalDx__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormHorizontalDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSelectedIndexForPointHorizontalDx_4__hIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

