(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass AddTaxValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  AddTaxValidationView* = POINTER TO AddTaxValidationViewDesc;
  AddTaxValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
    f_logUtil*: Object;
  END;
VAR
  AddTaxValidationView__sinit: BOOLEAN;
PROCEDURE AddTaxValidationView__clinit*();
BEGIN
    IF AddTaxValidationView__sinit THEN RETURN END;
    AddTaxValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AddTaxValidationView__clinit;
PROCEDURE AddTaxValidationView__initFields*(this: AddTaxValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AddTaxValidationView__initFields;
PROCEDURE AddTaxValidationView__init_1__pO*(this: AddTaxValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AddTaxValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AddTaxValidationView__init_1__pO;
PROCEDURE AddTaxValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AddTaxValidationView;
BEGIN
    AddTaxValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AddTaxValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AddTaxValidationView__new_1__pO;
PROCEDURE (VAR this: AddTaxValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_taxInterface: Object;
    l_billingAddressesEntity: Object;
    l_streetAddressList: Object;
    l_size: INTEGER;
    l_aStreetAddress: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77033: Object;
    jexc_N77033: Object;
    jtbrk_N77033: BOOLEAN;
    jtcont_N77033: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77033();
  BEGIN
            this.f_streetAddress := StreetAddress__new_1__hO(AddTaxValidationView__u_getRequest_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoInterface(AddTaxValidationView__u_getTransformInfoInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_taxInterface := jm_getInstance_2__hUO__cTaxFactory(TaxFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_storeFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_taxInterface = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_2__hUO__cTaxModuleInterface(l_taxInterface, this.f_streetAddress, l_storeFrontInterface) = FALSE) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(AddTaxValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_streetAddressList := jm_get_0__h__cShippingAddressesEntity(l_billingAddressesEntity);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_streetAddressList = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_streetAddressList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_aStreetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(l_streetAddressList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cStreetAddress(l_aStreetAddress), ShippingAddressData__sget_TAX()) = 0) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N77033;
BEGIN
        jtbrk_N77033 := FALSE; jtcont_N77033 := FALSE; jres_N77033 := NIL;
        jtry_N77033(); jres_N77033 := jr_takeExc();
        IF jres_N77033 # NIL THEN
            jexc_N77033 := jr_excObj(jres_N77033);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77033) THEN
                l_e := jexc_N77033;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N77033);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AddTaxValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_storeFrontInterface: Object;
    l_taxInterface: Object;
    l_billingAddressesEntity: Object;
    l_streetAddressList: Object;
    l_size: INTEGER;
    l_aStreetAddress: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78023: Object;
    jexc_N78023: Object;
    jtbrk_N78023: BOOLEAN;
    jtcont_N78023: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78023();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoInterface(AddTaxValidationView__u_getTransformInfoInterface_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_taxInterface := jm_getInstance_2__hUO__cTaxFactory(TaxFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_storeFrontInterface);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_taxInterface = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Unable to Load Tax Component<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF (jm_isValid_2__hUO__cTaxModuleInterface(l_taxInterface, this.f_streetAddress, l_storeFrontInterface) = FALSE) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Unable to validate address with Tax Component<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(AddTaxValidationView__u_getWeblisketSession_0__h(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_streetAddressList := jm_get_0__h__cShippingAddressesEntity(l_billingAddressesEntity);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_streetAddressList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_aStreetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(l_streetAddressList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cStreetAddress(l_aStreetAddress), ShippingAddressData__sget_TAX()) = 0) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Not a valid tax location<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N78023;
BEGIN
        jtbrk_N78023 := FALSE; jtcont_N78023 := FALSE; jres_N78023 := NIL;
        jtry_N78023(); jres_N78023 := jr_takeExc();
        IF jres_N78023 # NIL THEN
            jexc_N78023 := jr_excObj(jres_N78023);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78023) THEN
                l_e := jexc_N78023;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to create validateInfo"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Creating ValidationInfo");
            ELSE
                jr_throw(jres_N78023);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AddTaxValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AddTaxValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AddTaxValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddTaxValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

