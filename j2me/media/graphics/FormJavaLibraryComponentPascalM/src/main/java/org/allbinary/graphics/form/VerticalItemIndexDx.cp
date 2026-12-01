(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass VerticalItemIndexDx extends ItemIndexDx*)
TYPE
  VerticalItemIndexDx* = POINTER TO VerticalItemIndexDxDesc;
  VerticalItemIndexDxDesc* = EXTENSIBLE RECORD (ItemIndexDxDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  VerticalItemIndexDx__sinit: BOOLEAN;
PROCEDURE VerticalItemIndexDx__clinit*();
BEGIN
    IF VerticalItemIndexDx__sinit THEN RETURN END;
    VerticalItemIndexDx__sinit := TRUE;
    ItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VerticalItemIndexDx__clinit;
PROCEDURE VerticalItemIndexDx__initFields*(this: VerticalItemIndexDx);
BEGIN
END VerticalItemIndexDx__initFields;
PROCEDURE VerticalItemIndexDx__init_1__pO*(this: VerticalItemIndexDx; l_scrollCurrentSelectionForm: Object);
BEGIN
    ItemIndexDx__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VerticalItemIndexDx__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END VerticalItemIndexDx__init_1__pO;
PROCEDURE VerticalItemIndexDx__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: VerticalItemIndexDx;
BEGIN
    VerticalItemIndexDx__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VerticalItemIndexDx__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VerticalItemIndexDx__new_1__pO;
PROCEDURE (VAR this: VerticalItemIndexDxDesc) m_getDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getXVerticalForm_4__hIOII__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm, l_index, l_item, l_dx, l_dy);
    RETURN 0;
END m_getDx_4__pIOII_rI;

