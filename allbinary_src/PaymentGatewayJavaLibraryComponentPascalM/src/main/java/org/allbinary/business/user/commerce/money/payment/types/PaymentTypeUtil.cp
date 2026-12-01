(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.payment.types*)

(*jclass PaymentTypeUtil extends Object*)
TYPE
  PaymentTypeUtil* = POINTER TO PaymentTypeUtilDesc;
  PaymentTypeUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_PAYMENTGATEWAYFILEPATHSTRING*: Object;
    f_SHIPPINGMETHODSFILENAME*: Object;
    f_defaultName*: Object;
    f_paymentTypeVector*: Object;
  END;
VAR
  PaymentTypeUtil__sinit: BOOLEAN;
  PaymentTypeUtil__sv_instance*: Object;
PROCEDURE PaymentTypeUtil__sget_instance*(): Object; BEGIN PaymentTypeUtil__clinit(); RETURN PaymentTypeUtil__sv_instance END PaymentTypeUtil__sget_instance;
PROCEDURE PaymentTypeUtil__sset_instance*(v: Object): Object; BEGIN PaymentTypeUtil__clinit(); PaymentTypeUtil__sv_instance := v; RETURN v END PaymentTypeUtil__sset_instance;
PROCEDURE PaymentTypeUtil__clinit*();
BEGIN
    IF PaymentTypeUtil__sinit THEN RETURN END;
    PaymentTypeUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PaymentTypeUtil__sv_instance := PaymentTypeUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTypeUtil__clinit;
PROCEDURE PaymentTypeUtil__initFields*(this: PaymentTypeUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHIPPINGMETHODSFILENAME := jr_str("paymentGatewayTypes.xml");
    IF jr_exc # NIL THEN RETURN END;
    this.f_defaultName := NIL;
    this.f_paymentTypeVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PaymentTypeUtil__initFields;
PROCEDURE PaymentTypeUtil__s_getInstance_0__p*(): Object;
BEGIN
    PaymentTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PaymentTypeUtil__sget_instance();
    RETURN NIL;
END PaymentTypeUtil__s_getInstance_0__p;
PROCEDURE PaymentTypeUtil__init_0__p*(this: PaymentTypeUtil);
  VAR
    l_stringBuffer: Object;
    l_sep: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PaymentTypeUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_sep := jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("generic"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("user"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("commerce"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("money"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("payment"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("gateway"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_sep);
        IF jr_exc # NIL THEN RETURN END;
        this.f_PAYMENTGATEWAYFILEPATHSTRING := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END PaymentTypeUtil__init_0__p;
PROCEDURE PaymentTypeUtil__new_0__p*(): Object;
  VAR this: PaymentTypeUtil;
BEGIN
    PaymentTypeUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PaymentTypeUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PaymentTypeUtil__new_0__p;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_add_1__pO_rV*(l_paymentType: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_paymentTypeVector, l_paymentType);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_get_1__pT_rO*(l_paymentTypeString: Object): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_paymentType: Object;
    l_i: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_paymentTypeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_paymentType := jcast_PaymentType(jm_get_1__hI__cBasicArrayList(this.f_paymentTypeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cBasicPaymentType(jm_getBasicPaymentType_0__h__cPaymentType(l_paymentType)), l_paymentTypeString) = 0) THEN
                RETURN l_paymentType;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unknown PaymentType: "), l_paymentTypeString)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_get_1__pT_rO;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_initDefault_1__pT_rV*(l_storeName: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_abPath: Object;
    l_data: Object;
    l_document: Object;
    l_nodeList: Object;
    l_node: Object;
    l_defaultPaymentGatewayNode: Object;
    l_defaultPaymentGatewayNodeValue: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("initDefault Payment: "), this.f_defaultName), this.jself, jr_str("initDefault"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_defaultName) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_storeName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_PAYMENTGATEWAYFILEPATHSTRING);
            IF jr_exc # NIL THEN RETURN END;
            l_abPath := jcast_AbPath(AbPath__new_2__hTT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.f_SHIPPINGMETHODSFILENAME));
            IF jr_exc # NIL THEN RETURN END;
            l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), l_abPath);
            IF jr_exc # NIL THEN RETURN END;
            l_document := DomDocumentHelper__s_create_1__hT(l_data);
            IF jr_exc # NIL THEN RETURN END;
            l_nodeList := jm_getElementsByTagName_1__hT__cDocument(l_document, PaymentGatewaysData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_defaultPaymentGatewayNode := DomSearchHelper__s_getNode_2__hTU(jgetf_DEFAULT__cEntryData(EntryData__s_getInstance_0__h()), jm_getChildNodes_0__h__cNode(l_node));
                IF jr_exc # NIL THEN RETURN END;
                l_defaultPaymentGatewayNodeValue := DomNodeHelper__s_getTextNodeValue_1__hO(l_defaultPaymentGatewayNode);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("DefaultPaymentGatewayNodeValue: "), l_defaultPaymentGatewayNodeValue), this.jself, jr_str("initDefault"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_defaultPaymentGatewayNodeValue)) THEN
                    this.f_defaultName := l_defaultPaymentGatewayNodeValue;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initDefault_1__pT_rV;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_getDefault_1__pT_rO*(l_storeName: Object): Object, EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDefault"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        PaymentTypeUtil__u_initDefault_1__hT(this.jself, l_storeName);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_defaultName)) THEN
            RETURN PaymentTypeUtil__u_get_1__hT(this.jself, this.f_defaultName);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Default: "), this.f_defaultName)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getDefault_1__pT_rO;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_isContain_1__pO_rZ*(l_paymentType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_paymentTypeVector, l_paymentType);
    RETURN FALSE;
END m_isContain_1__pO_rZ;
PROCEDURE (VAR this: PaymentTypeUtilDesc) m_difference_1__pO_rO*(l_a_PaymentTypeVector: Object): Object, EXTENSIBLE;
  VAR
    l_diff: Object;
    l_size: INTEGER;
    l_paymentType: Object;
    l_i: INTEGER;
BEGIN
        l_diff := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_paymentTypeVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_paymentType := jcast_PaymentType(jm_get_1__hI__cBasicArrayList(this.f_paymentTypeVector, l_i));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_contains_1__hO__cBasicArrayList(l_a_PaymentTypeVector, l_paymentType)) THEN
                jm_add_1__hO__cBasicArrayList(l_diff, l_paymentType);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_diff;
    RETURN NIL;
END m_difference_1__pO_rO;

