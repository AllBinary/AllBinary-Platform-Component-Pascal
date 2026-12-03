(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass CustomUriResolver extends Object implements URIResolver*)
TYPE
  CustomUriResolver* = POINTER TO CustomUriResolverDesc;
  CustomUriResolverDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_uriResolverStrings*: Object;
    f_path*: Object;
    f_basicURIResolver*: Object;
  END;
VAR
  CustomUriResolver__sinit: BOOLEAN;
PROCEDURE CustomUriResolver__clinit*();
BEGIN
    IF CustomUriResolver__sinit THEN RETURN END;
    CustomUriResolver__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomUriResolver__clinit;
PROCEDURE CustomUriResolver__initFields*(this: CustomUriResolver);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_uriResolverStrings := URIResolverStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomUriResolver__initFields;
PROCEDURE CustomUriResolver__init_2__pTO*(this: CustomUriResolver; l_path: Object; l_basicURIResolver: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomUriResolver__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_path := l_path;
        this.f_basicURIResolver := l_basicURIResolver;
END CustomUriResolver__init_2__pTO;
PROCEDURE CustomUriResolver__new_2__pTO*(l_path: Object; l_basicURIResolver: Object): Object;
  VAR this: CustomUriResolver;
BEGIN
    CustomUriResolver__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomUriResolver__init_2__pTO(this, l_path, l_basicURIResolver);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomUriResolver__new_2__pTO;
PROCEDURE (VAR this: CustomUriResolverDesc) m_resolve_2__pTT_rO*(l_href: Object; l_base: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_fileAbPath: Object;
    l_e: Object;
    jres_N69887: Object;
    jexc_N69887: Object;
    jtbrk_N69887: BOOLEAN;
    jtcont_N69887: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69887();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_path);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_href);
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
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := StreamSource__new_1__hO(jm_getInputStream_1__hO__cCryptFileReader(CryptFileReader__new_2__hTT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h()), jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h())), l_fileAbPath)); jret := TRUE; RETURN;
  END jtry_N69887;
BEGIN
        jtbrk_N69887 := FALSE; jtcont_N69887 := FALSE; jres_N69887 := NIL;
        jtry_N69887(); jres_N69887 := jr_takeExc();
        IF jres_N69887 # NIL THEN
            jexc_N69887 := jr_excObj(jres_N69887);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_TransformerException(jexc_N69887) THEN
                l_e := jexc_N69887;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N69887) THEN
                l_e := jexc_N69887;
            jr_throw(TransformerException__new_1__hU(l_e));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69887);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_resolve_2__pTT_rO;
PROCEDURE (VAR this: CustomUriResolverDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_toString_0__p_rT;

