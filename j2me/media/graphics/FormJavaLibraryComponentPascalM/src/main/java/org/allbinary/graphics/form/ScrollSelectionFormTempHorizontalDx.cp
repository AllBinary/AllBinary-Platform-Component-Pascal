(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormTempHorizontalDx extends ItemIndexDx*)
TYPE
  ScrollSelectionFormTempHorizontalDx* = POINTER TO ScrollSelectionFormTempHorizontalDxDesc;
  ScrollSelectionFormTempHorizontalDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollSelectionForm*: Object;
  END;
VAR
  ScrollSelectionFormTempHorizontalDx__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormTempHorizontalDx__clinit*();
BEGIN
    IF ScrollSelectionFormTempHorizontalDx__sinit THEN RETURN END;
    ScrollSelectionFormTempHorizontalDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormTempHorizontalDx__clinit;
PROCEDURE ScrollSelectionFormTempHorizontalDx__initFields*(this: ScrollSelectionFormTempHorizontalDx);
BEGIN
END ScrollSelectionFormTempHorizontalDx__initFields;
PROCEDURE ScrollSelectionFormTempHorizontalDx__init_1__pO*(this: ScrollSelectionFormTempHorizontalDx; l_scrollSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormTempHorizontalDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END ScrollSelectionFormTempHorizontalDx__init_1__pO;
PROCEDURE ScrollSelectionFormTempHorizontalDx__new_1__pO*(l_scrollSelectionForm: Object): Object;
  VAR this: ScrollSelectionFormTempHorizontalDx;
BEGIN
    ScrollSelectionFormTempHorizontalDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormTempHorizontalDx__init_1__pO(this, l_scrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormTempHorizontalDx__new_1__pO;
PROCEDURE (VAR this: ScrollSelectionFormTempHorizontalDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSelectedIndexForPointTempHorizontalDx_4__hIOII__cScrollSelectionForm(this.f_scrollSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

