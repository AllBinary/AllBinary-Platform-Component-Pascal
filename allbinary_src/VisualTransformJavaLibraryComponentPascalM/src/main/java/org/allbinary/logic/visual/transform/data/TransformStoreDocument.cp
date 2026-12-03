(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.data*)

(*jclass TransformStoreDocument extends TransformHttpRequestDocument*)
TYPE
  TransformStoreDocument* = POINTER TO TransformStoreDocumentDesc;
  TransformStoreDocumentDesc* = EXTENSIBLE RECORD (TransformHttpRequestDocumentDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformStoreDocument__sinit: BOOLEAN;
PROCEDURE TransformStoreDocument__clinit*();
BEGIN
    IF TransformStoreDocument__sinit THEN RETURN END;
    TransformStoreDocument__sinit := TRUE;
    TransformHttpRequestDocument__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformStoreDocument__clinit;
PROCEDURE TransformStoreDocument__initFields*(this: TransformStoreDocument);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformStoreDocument__initFields;
PROCEDURE TransformStoreDocument__init_2__pOO*(this: TransformStoreDocument; l_pageContext: Object; l_weblisketSession: Object);
  VAR
    l_storeName: Object;
    l_e: Object;
    jres_N70518: Object;
    jexc_N70518: Object;
    jtbrk_N70518: BOOLEAN;
    jtcont_N70518: BOOLEAN;
  PROCEDURE jtry_N70518();
  BEGIN
            l_storeName := jm_getStoreName_0__h__cWeblisketSession(l_weblisketSession);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Using Session StoreName: "), l_storeName), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(TransformStoreDocument__u_getBaseNode_0__h(this), jm_toXmlNode_1__hO__cDomNodeInterface(StoreFrontViewFactory__s_getInstance_1__hT(l_storeName), TransformStoreDocument__u_getDoc_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(TransformStoreDocument__u_getBaseNode_0__h(this), jm_toXmlNode_1__hO__cRequestParams(RequestParams__new_1__hO(jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(l_pageContext))), TransformStoreDocument__u_getDoc_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N70518;
BEGIN
        TransformHttpRequestDocument__init_2__hOO(this, l_pageContext, l_weblisketSession);
        IF jr_exc # NIL THEN RETURN END;
        TransformStoreDocument__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N70518 := FALSE; jtcont_N70518 := FALSE; jres_N70518 := NIL;
        jtry_N70518(); jres_N70518 := jr_takeExc();
        IF jres_N70518 # NIL THEN
            jexc_N70518 := jr_excObj(jres_N70518);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N70518) THEN
                l_e := jexc_N70518;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N70518);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END TransformStoreDocument__init_2__pOO;
PROCEDURE TransformStoreDocument__new_2__pOO*(l_pageContext: Object; l_weblisketSession: Object): Object;
  VAR this: TransformStoreDocument;
BEGIN
    TransformStoreDocument__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformStoreDocument__init_2__pOO(this, l_pageContext, l_weblisketSession);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformStoreDocument__new_2__pOO;
PROCEDURE TransformStoreDocument__init_1__pO*(this: TransformStoreDocument; l_searchRequest: Object);
  VAR
    l_e: Object;
    jres_N71143: Object;
    jexc_N71143: Object;
    jtbrk_N71143: BOOLEAN;
    jtcont_N71143: BOOLEAN;
  PROCEDURE jtry_N71143();
  BEGIN
            jm_appendChild_1__hO__cNode(TransformStoreDocument__u_getBaseNode_0__h(this), jm_toXmlNode_1__hO__cDomNodeInterface(StoreFrontViewFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(jm_getStoreFront_0__h__cSearchRequest(l_searchRequest))), TransformStoreDocument__u_getDoc_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hU__cNode(TransformStoreDocument__u_getBaseNode_0__h(this), jm_getParamsNode_1__hO__cSearchParams(jm_getParams_0__h__cSearchRequest(l_searchRequest), TransformStoreDocument__u_getDoc_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71143;
BEGIN
        TransformHttpRequestDocument__init_1__hO(this, l_searchRequest);
        IF jr_exc # NIL THEN RETURN END;
        TransformStoreDocument__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71143 := FALSE; jtcont_N71143 := FALSE; jres_N71143 := NIL;
        jtry_N71143(); jres_N71143 := jr_takeExc();
        IF jres_N71143 # NIL THEN
            jexc_N71143 := jr_excObj(jres_N71143);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71143) THEN
                l_e := jexc_N71143;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71143);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END TransformStoreDocument__init_1__pO;
PROCEDURE TransformStoreDocument__new_1__pO*(l_searchRequest: Object): Object;
  VAR this: TransformStoreDocument;
BEGIN
    TransformStoreDocument__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformStoreDocument__init_1__pO(this, l_searchRequest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformStoreDocument__new_1__pO;

