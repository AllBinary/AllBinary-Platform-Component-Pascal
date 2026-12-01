(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass TempHorizontalItemIndexDx extends ItemIndexDx*)
TYPE
  TempHorizontalItemIndexDx* = POINTER TO TempHorizontalItemIndexDxDesc;
  TempHorizontalItemIndexDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  TempHorizontalItemIndexDx__sinit: BOOLEAN;
PROCEDURE TempHorizontalItemIndexDx__clinit*();
BEGIN
    IF TempHorizontalItemIndexDx__sinit THEN RETURN END;
    TempHorizontalItemIndexDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TempHorizontalItemIndexDx__clinit;
PROCEDURE TempHorizontalItemIndexDx__initFields*(this: TempHorizontalItemIndexDx);
BEGIN
END TempHorizontalItemIndexDx__initFields;
PROCEDURE TempHorizontalItemIndexDx__init_1__pO*(this: TempHorizontalItemIndexDx; l_scrollCurrentSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TempHorizontalItemIndexDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END TempHorizontalItemIndexDx__init_1__pO;
PROCEDURE TempHorizontalItemIndexDx__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: TempHorizontalItemIndexDx;
BEGIN
    TempHorizontalItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TempHorizontalItemIndexDx__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TempHorizontalItemIndexDx__new_1__pO;
PROCEDURE (VAR this: TempHorizontalItemIndexDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getXTempHorizontalForm_4__hIOII__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

