(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass AbTransformer extends Object implements BasicTransformerInterface*)
TYPE
  AbTransformer* = POINTER TO AbTransformerDesc;
  AbTransformerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_transformInfoInterface*: Object;
    f_inputStream*: Object;
    f_uriResolver*: Object;
  END;
VAR
  AbTransformer__sinit: BOOLEAN;
PROCEDURE AbTransformer__clinit*();
BEGIN
    IF AbTransformer__sinit THEN RETURN END;
    AbTransformer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbTransformer__clinit;
PROCEDURE AbTransformer__initFields*(this: AbTransformer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbTransformer__initFields;
PROCEDURE AbTransformer__init_1__pO*(this: AbTransformer; l_transformInfoInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbTransformer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_transformInfoInterface := l_transformInfoInterface;
END AbTransformer__init_1__pO;
PROCEDURE AbTransformer__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AbTransformer;
BEGIN
    AbTransformer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbTransformer__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbTransformer__new_1__pO;
PROCEDURE (VAR this: AbTransformerDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformInfoInterface;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: AbTransformerDesc) m_setInputStream_1__pO_rV*(l_inputStream: Object), EXTENSIBLE;
BEGIN
        this.f_inputStream := l_inputStream;
END m_setInputStream_1__pO_rV;
PROCEDURE (VAR this: AbTransformerDesc) m_setURIResolver_1__pO_rV*(l_uriResolver: Object), EXTENSIBLE;
BEGIN
        this.f_uriResolver := l_uriResolver;
END m_setURIResolver_1__pO_rV;
PROCEDURE (VAR this: AbTransformerDesc) m_getInputStream_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inputStream;
    RETURN NIL;
END m_getInputStream_0__p_rO;
PROCEDURE (VAR this: AbTransformerDesc) m_getURIResolver_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_uriResolver;
    RETURN NIL;
END m_getURIResolver_0__p_rO;
PROCEDURE (VAR this: AbTransformerDesc) m_getStreamSource_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN StreamSource__new_1__hO(AbTransformer__u_getInputStream_0__h(this.jself));
    RETURN NIL;
END m_getStreamSource_0__p_rO;
PROCEDURE (VAR this: AbTransformerDesc) m_translate_1__pT_rT*(l_xmlDocumentStr: Object): Object, EXTENSIBLE;
  VAR
    l_result: Object;
    l_transformInfoObjectConfigGeneratorInterface: Object;
    l_e: Object;
    jres_N71573: Object;
    jexc_N71573: Object;
    jtbrk_N71573: BOOLEAN;
    jtcont_N71573: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71573();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XMLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("xml: \n"), l_xmlDocumentStr), this.jself, jr_str("translate(String xmlDocumentStr)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (AbTransformer__u_getURIResolver_0__h(this.jself) = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("No URIResolver")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_translate_3__hOOO__cXslHelper(XslHelper__s_getInstance_0__h(), AbTransformer__u_getURIResolver_0__h(this.jself), StreamSource__new_1__hO(AbTransformer__u_getInputStream_0__h(this.jself)), StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(l_xmlDocumentStr)));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("translated xml: "), l_result), this.jself, jr_str("translate(String xmlDocumentStr)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoObjectConfigGeneratorInterface := jm_getInstance_1__hO__cTransformInfoObjectConfigGeneratorFactory(TransformInfoObjectConfigGeneratorFactory__s_getInstance_0__h(), AbTransformer__u_getTransformInfoInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_process_1__hT__cTransformInfoObjectConfigGenerator(l_transformInfoObjectConfigGeneratorInterface, l_result); jret := TRUE; RETURN;
  END jtry_N71573;
BEGIN
        jtbrk_N71573 := FALSE; jtcont_N71573 := FALSE; jres_N71573 := NIL;
        jtry_N71573(); jres_N71573 := jr_takeExc();
        IF jres_N71573 # NIL THEN
            jexc_N71573 := jr_excObj(jres_N71573);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71573) THEN
                l_e := jexc_N71573;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_log_0__h__cTransformInfoInterface(this.f_transformInfoInterface), this.jself, jr_str("translate(document)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71573);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_1__pT_rT;

