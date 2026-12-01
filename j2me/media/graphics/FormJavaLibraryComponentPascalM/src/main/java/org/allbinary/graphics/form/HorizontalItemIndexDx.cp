(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass HorizontalItemIndexDx extends ItemIndexDx*)
TYPE
  HorizontalItemIndexDx* = POINTER TO HorizontalItemIndexDxDesc;
  HorizontalItemIndexDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  HorizontalItemIndexDx__sinit: BOOLEAN;
PROCEDURE HorizontalItemIndexDx__clinit*();
BEGIN
    IF HorizontalItemIndexDx__sinit THEN RETURN END;
    HorizontalItemIndexDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalItemIndexDx__clinit;
PROCEDURE HorizontalItemIndexDx__initFields*(this: HorizontalItemIndexDx);
BEGIN
END HorizontalItemIndexDx__initFields;
PROCEDURE HorizontalItemIndexDx__init_1__pO*(this: HorizontalItemIndexDx; l_scrollCurrentSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HorizontalItemIndexDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END HorizontalItemIndexDx__init_1__pO;
PROCEDURE HorizontalItemIndexDx__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: HorizontalItemIndexDx;
BEGIN
    HorizontalItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalItemIndexDx__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalItemIndexDx__new_1__pO;
PROCEDURE (VAR this: HorizontalItemIndexDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getXHorizontalForm_4__hIOII__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

