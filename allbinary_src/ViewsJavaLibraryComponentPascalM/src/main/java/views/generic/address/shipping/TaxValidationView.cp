(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass TaxValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  TaxValidationView* = POINTER TO TaxValidationViewDesc;
  TaxValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  TaxValidationView__sinit: BOOLEAN;
PROCEDURE TaxValidationView__clinit*();
BEGIN
    IF TaxValidationView__sinit THEN RETURN END;
    TaxValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TaxValidationView__clinit;
PROCEDURE TaxValidationView__initFields*(this: TaxValidationView);
BEGIN
END TaxValidationView__initFields;
PROCEDURE TaxValidationView__init_1__pO*(this: TaxValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        TaxValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TaxValidationView__init_1__pO;
PROCEDURE TaxValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: TaxValidationView;
BEGIN
    TaxValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TaxValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TaxValidationView__new_1__pO;
PROCEDURE (VAR this: TaxValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_billingAddressesEntity: Object;
    l_streetAddressList: Object;
    l_size: INTEGER;
    l_aStreetAddress: Object;
    l_index: INTEGER;
BEGIN
        l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(TaxValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_streetAddressList := jm_get_0__h__cShippingAddressesEntity(l_billingAddressesEntity);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_streetAddressList = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_streetAddressList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_aStreetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(l_streetAddressList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cStreetAddress(l_aStreetAddress), ShippingAddressData__sget_TAX()) = 0) THEN
                this.f_streetAddress := l_aStreetAddress;
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FALSE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: TaxValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: TaxValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: TaxValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: TaxValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TaxValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

