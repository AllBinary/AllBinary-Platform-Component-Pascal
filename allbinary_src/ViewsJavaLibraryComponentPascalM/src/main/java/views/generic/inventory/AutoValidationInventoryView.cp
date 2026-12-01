(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass AutoValidationInventoryView extends InventoryView implements ValidationComponentInterface*)
TYPE
  AutoValidationInventoryView* = POINTER TO AutoValidationInventoryViewDesc;
  AutoValidationInventoryViewDesc* = EXTENSIBLE RECORD (InventoryViewDesc)
  END;
VAR
  AutoValidationInventoryView__sinit: BOOLEAN;
PROCEDURE AutoValidationInventoryView__clinit*();
BEGIN
    IF AutoValidationInventoryView__sinit THEN RETURN END;
    AutoValidationInventoryView__sinit := TRUE;
    InventoryView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AutoValidationInventoryView__clinit;
PROCEDURE AutoValidationInventoryView__initFields*(this: AutoValidationInventoryView);
BEGIN
END AutoValidationInventoryView__initFields;
PROCEDURE AutoValidationInventoryView__init_1__pO*(this: AutoValidationInventoryView; l_transformInfoInterface: Object);
BEGIN
        InventoryView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AutoValidationInventoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AutoValidationInventoryView__init_1__pO;
PROCEDURE AutoValidationInventoryView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AutoValidationInventoryView;
BEGIN
    AutoValidationInventoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AutoValidationInventoryView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AutoValidationInventoryView__new_1__pO;
PROCEDURE (VAR this: AutoValidationInventoryViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AutoValidationInventoryViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AutoValidationInventoryViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AutoValidationInventoryViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AutoValidationInventoryViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AutoValidationInventoryView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

