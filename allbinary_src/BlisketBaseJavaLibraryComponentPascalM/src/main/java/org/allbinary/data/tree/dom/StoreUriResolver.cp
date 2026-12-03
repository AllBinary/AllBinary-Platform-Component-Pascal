(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass StoreUriResolver extends Object implements URIResolver*)
TYPE
  StoreUriResolver* = POINTER TO StoreUriResolverDesc;
  StoreUriResolverDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_uriResolverStrings*: Object;
    f_basicURIResolver*: Object;
    f_parentTransformInfoInterface*: Object;
  END;
VAR
  StoreUriResolver__sinit: BOOLEAN;
PROCEDURE StoreUriResolver__clinit*();
BEGIN
    IF StoreUriResolver__sinit THEN RETURN END;
    StoreUriResolver__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreUriResolver__clinit;
PROCEDURE StoreUriResolver__initFields*(this: StoreUriResolver);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uriResolverStrings := URIResolverStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreUriResolver__initFields;
PROCEDURE StoreUriResolver__init_2__pOO*(this: StoreUriResolver; l_parentTransformInfoInterface: Object; l_basicURIResolver: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreUriResolver__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_parentTransformInfoInterface := l_parentTransformInfoInterface;
        this.f_basicURIResolver := l_basicURIResolver;
END StoreUriResolver__init_2__pOO;
PROCEDURE StoreUriResolver__new_2__pOO*(l_parentTransformInfoInterface: Object; l_basicURIResolver: Object): Object;
  VAR this: StoreUriResolver;
BEGIN
    StoreUriResolver__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreUriResolver__init_2__pOO(this, l_parentTransformInfoInterface, l_basicURIResolver);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreUriResolver__new_2__pOO;
PROCEDURE (VAR this: StoreUriResolverDesc) m_resolve_2__pTT_rO*(l_href: Object; l_base: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_transformInfoHttpStoreInterface: Object;
    l_fileAbPath: Object;
    l_e: Object;
    jres_N70934: Object;
    jexc_N70934: Object;
    jtbrk_N70934: BOOLEAN;
    jtcont_N70934: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70934();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoHttpStoreInterface := jcast_TransformInfoHttpStoreInterface(this.f_parentTransformInfoInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h()), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), jm_getStoreName_0__h__cTransformInfoHttpStoreInterface(l_transformInfoHttpStoreInterface)), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h())), l_href);
            IF jr_exc # NIL THEN RETURN END;
            l_fileAbPath := jcast_AbPath(AbFilePath__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XMLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ATTEMPT__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_href);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BASE__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_base);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_PATH__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_fileAbPath));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NOTE__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_URL_GLOBAL__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_REQUIRED_EXTENSION__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getExtension_0__h__cBasicUriResolver(this.f_basicURIResolver));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jgetf_RESOLVE__cURIResolverStrings(this.f_uriResolverStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := StreamSource__new_1__hO(jm_getInputStream_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h())), l_fileAbPath)); jret := TRUE; RETURN;
  END jtry_N70934;
BEGIN
        jtbrk_N70934 := FALSE; jtcont_N70934 := FALSE; jres_N70934 := NIL;
        jtry_N70934(); jres_N70934 := jr_takeExc();
        IF jres_N70934 # NIL THEN
            jexc_N70934 := jr_excObj(jres_N70934);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_TransformerException(jexc_N70934) THEN
                l_e := jexc_N70934;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70934) THEN
                l_e := jexc_N70934;
            jr_throw(TransformerException__new_1__hU(l_e));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70934);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_resolve_2__pTT_rO;
PROCEDURE (VAR this: StoreUriResolverDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72168: Object;
    jexc_N72168: Object;
    jtbrk_N72168: BOOLEAN;
    jtcont_N72168: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72168();
  BEGIN
            jretv := jr_concat(jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), jr_str("{Store Name if Any}/{import url}")); jret := TRUE; RETURN;
  END jtry_N72168;
BEGIN
        jtbrk_N72168 := FALSE; jtcont_N72168 := FALSE; jres_N72168 := NIL;
        jtry_N72168(); jres_N72168 := jr_takeExc();
        IF jres_N72168 # NIL THEN
            jexc_N72168 := jr_excObj(jres_N72168);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72168) THEN
                l_e := jexc_N72168;
            RETURN jr_str("StoreUriResolver - Does not work without webapp path should be changed");
            ELSE
                jr_throw(jres_N72168);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toString_0__p_rT;

