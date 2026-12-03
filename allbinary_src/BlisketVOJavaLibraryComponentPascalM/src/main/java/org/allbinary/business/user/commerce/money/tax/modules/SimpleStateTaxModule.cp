(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.money.tax.modules*)

(*jclass SimpleStateTaxModule extends Object implements TaxModuleInterface*)
TYPE
  SimpleStateTaxModule* = POINTER TO SimpleStateTaxModuleDesc;
  SimpleStateTaxModuleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_streetAddress*: Object;
    f_storeFrontInterface*: Object;
    f_ALL*: Object;
    f_STATETAXPATH*: Object;
    f_STATETAXFILE*: Object;
    f_document*: Object;
  END;
VAR
  SimpleStateTaxModule__sinit: BOOLEAN;
PROCEDURE SimpleStateTaxModule__clinit*();
BEGIN
    IF SimpleStateTaxModule__sinit THEN RETURN END;
    SimpleStateTaxModule__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleStateTaxModule__clinit;
PROCEDURE SimpleStateTaxModule__initFields*(this: SimpleStateTaxModule);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL := jgetf_STAR__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_STATETAXPATH := jr_str("/generic/taxes/");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STATETAXFILE := jr_str("stateTaxation.xml");
    IF jr_exc # NIL THEN RETURN END;
END SimpleStateTaxModule__initFields;
PROCEDURE SimpleStateTaxModule__init_0__p*(this: SimpleStateTaxModule);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SimpleStateTaxModule__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SimpleStateTaxModule__init_0__p;
PROCEDURE SimpleStateTaxModule__new_0__p*(): Object;
  VAR this: SimpleStateTaxModule;
BEGIN
    SimpleStateTaxModule__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleStateTaxModule__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleStateTaxModule__new_0__p;
PROCEDURE (VAR this: SimpleStateTaxModuleDesc) m_getTaxRate_2__pOO_rO*(l_streetAddress: Object; l_storeFrontInterface: Object): Object, EXTENSIBLE;
  VAR
    l_fileAbPath: Object;
    l_data: Object;
    l_state: Object;
    l_country: Object;
    l_nodeList: Object;
    l_node: Object;
    l_taxNodeChildren: Object;
    l_streetAddressNode: Object;
    l_taxableStreetAddress: Object;
    l_stringValidationUtil: Object;
    l_rateNode: Object;
    l_taxRate: Object;
    l_taxRateFloat: Object;
    l_index: INTEGER;
BEGIN
        this.f_streetAddress := l_streetAddress;
        this.f_storeFrontInterface := l_storeFrontInterface;
        l_fileAbPath := AbPath__new_2__hTT(jr_concat(jr_concat(jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), jm_getName_0__h__cStoreFrontInterface(this.f_storeFrontInterface)), this.f_STATETAXPATH), this.f_STATETAXFILE);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), l_fileAbPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_document := DomDocumentHelper__s_create_1__hT(l_data);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAX__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Tax Doc: "), XmlDocumentHelper__s_toString_1__hO(this.f_document)), this.jself, jr_str("getTaxRate"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_state := jm_getState_0__h__cStreetAddress(this.f_streetAddress);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_country := jm_getCountry_0__h__cStreetAddress(this.f_streetAddress);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_state := jm_toUpperCase_0__h__cString(l_state);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nodeList := jm_getElementsByTagName_1__hT__cDocument(this.f_document, TaxData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_taxNodeChildren := jm_getChildNodes_0__h__cNode(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_streetAddressNode := DomSearchHelper__s_getNode_2__hTO(StreetAddressData__sget_NAME(), l_taxNodeChildren);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_taxableStreetAddress := StreetAddress__new_1__hO(l_streetAddressNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (((~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_country)) & (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress)))) & (jm_compareTo_1__hT__cString(l_country, jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress)) = 0)) THEN
                IF (((l_state # NIL) & (jm_getState_0__h__cStreetAddress(l_taxableStreetAddress) # NIL)) & (jm_compareTo_1__hT__cString(l_state, jm_getState_0__h__cStreetAddress(l_taxableStreetAddress)) = 0)) THEN
                    l_rateNode := DomSearchHelper__s_getNode_2__hTO(TaxData__sget_RATE(), l_taxNodeChildren);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_taxRate := DomNodeHelper__s_getTextNodeValue_1__hO(l_rateNode);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_taxRateFloat := Float__new_1__hD((jr_d(jm_floatValue_0__h__cFloat(Float__new_1__hT(l_taxRate))) * 0.01E0));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    RETURN l_taxRateFloat;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Float__new_1__hI(0);
    RETURN NIL;
END m_getTaxRate_2__pOO_rO;
PROCEDURE (VAR this: SimpleStateTaxModuleDesc) m_isValid_2__pOO_rO*(l_streetAddress: Object; l_storeFrontInterface: Object): Object, EXTENSIBLE;
  VAR
    l_fileAbPath: Object;
    l_data: Object;
    l_country: Object;
    l_rootNode: Object;
    l_nodeList: Object;
    l_node: Object;
    l_taxNodeChildren: Object;
    l_streetAddressNode: Object;
    l_stringBuffer: Object;
    l_taxableStreetAddress: Object;
    l_stringValidationUtil: Object;
    l_state: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N75711: Object;
    jexc_N75711: Object;
    jtbrk_N75711: BOOLEAN;
    jtcont_N75711: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75711();
  BEGIN
            this.f_streetAddress := l_streetAddress;
            this.f_storeFrontInterface := l_storeFrontInterface;
            l_fileAbPath := AbPath__new_2__hTT(jr_concat(jr_concat(jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), jm_getName_0__h__cStoreFrontInterface(this.f_storeFrontInterface)), this.f_STATETAXPATH), this.f_STATETAXFILE);
            IF jr_exc # NIL THEN RETURN END;
            l_data := jm_get_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), l_fileAbPath);
            IF jr_exc # NIL THEN RETURN END;
            this.f_document := DomDocumentHelper__s_create_1__hT(l_data);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAX__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Tax Doc: "), XmlDocumentHelper__s_toString_1__hO(this.f_document)), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_country := jm_getCountry_0__h__cStreetAddress(this.f_streetAddress);
            IF jr_exc # NIL THEN RETURN END;
            l_rootNode := jm_item_1__hI(jm_getElementsByTagName_1__hT__cDocument(this.f_document, jgetf_NAME__cTransformInfoObjectConfigData(TransformInfoObjectConfigData__s_getInstance_0__h())), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_nodeList := jm_getElementsByTagName_1__hT__cDocument(this.f_document, TaxData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jm_getLength_0__h__cNodeList(l_nodeList)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_node := jm_item_1__hI__cNodeList(l_nodeList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_taxNodeChildren := jm_getChildNodes_0__h__cNode(l_node);
                IF jr_exc # NIL THEN RETURN END;
                l_streetAddressNode := DomSearchHelper__s_getNode_2__hTO(StreetAddressData__sget_NAME(), l_taxNodeChildren);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAX__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("StreetAddress Node: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getNodeName_0__h__cNode(l_streetAddressNode));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Value: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getNodeValue_0__h__cNode(l_streetAddressNode));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Number Of Children: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hU__cStringMaker(l_stringBuffer, jr_l2i(jm_getLength_0__h(jm_getChildNodes_0__h__cNode(l_streetAddressNode))));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_taxableStreetAddress := StreetAddress__new_1__hO(l_streetAddressNode);
                IF jr_exc # NIL THEN RETURN END;
                l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (((~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_country)) & (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress)))) & (jm_compareTo_1__hT__cString(jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress), this.f_ALL) = 0)) THEN
                    jretv := TRUE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (((~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_country)) & (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress)))) & (jm_compareTo_1__hT__cString(l_country, jm_getCountry_0__h__cStreetAddress(l_taxableStreetAddress)) = 0)) THEN
                    l_state := jm_getState_0__h__cStreetAddress(this.f_streetAddress);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_state # NIL) THEN
                        jretv := TRUE; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := FALSE; jret := TRUE; RETURN;
  END jtry_N75711;
BEGIN
        jtbrk_N75711 := FALSE; jtcont_N75711 := FALSE; jres_N75711 := NIL;
        jtry_N75711(); jres_N75711 := jr_takeExc();
        IF jres_N75711 # NIL THEN
            jexc_N75711 := jr_excObj(jres_N75711);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75711) THEN
                l_e := jexc_N75711;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75711);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_2__pOO_rO;

