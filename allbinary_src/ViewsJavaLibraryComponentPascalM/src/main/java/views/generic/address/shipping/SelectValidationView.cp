(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass SelectValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  SelectValidationView* = POINTER TO SelectValidationViewDesc;
  SelectValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  SelectValidationView__sinit: BOOLEAN;
PROCEDURE SelectValidationView__clinit*();
BEGIN
    IF SelectValidationView__sinit THEN RETURN END;
    SelectValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectValidationView__clinit;
PROCEDURE SelectValidationView__initFields*(this: SelectValidationView);
BEGIN
END SelectValidationView__initFields;
PROCEDURE SelectValidationView__init_1__pO*(this: SelectValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        SelectValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectValidationView__init_1__pO;
PROCEDURE SelectValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: SelectValidationView;
BEGIN
    SelectValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectValidationView__new_1__pO;
PROCEDURE (VAR this: SelectValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: SelectValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MESSAGES__sget_CONTACTADMIN();
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: SelectValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: SelectValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: SelectValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN SelectValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

