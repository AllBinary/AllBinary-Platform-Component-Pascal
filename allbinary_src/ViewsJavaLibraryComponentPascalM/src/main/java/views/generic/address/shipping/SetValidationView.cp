(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass SetValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  SetValidationView* = POINTER TO SetValidationViewDesc;
  SetValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  SetValidationView__sinit: BOOLEAN;
PROCEDURE SetValidationView__clinit*();
BEGIN
    IF SetValidationView__sinit THEN RETURN END;
    SetValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SetValidationView__clinit;
PROCEDURE SetValidationView__initFields*(this: SetValidationView);
BEGIN
END SetValidationView__initFields;
PROCEDURE SetValidationView__init_1__pO*(this: SetValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        SetValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SetValidationView__init_1__pO;
PROCEDURE SetValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: SetValidationView;
BEGIN
    SetValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SetValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SetValidationView__new_1__pO;
PROCEDURE (VAR this: SetValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: SetValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MESSAGES__sget_CONTACTADMIN();
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: SetValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: SetValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: SetValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN SetValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

