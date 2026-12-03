(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom.document*)

(*jclass XmlDocumentHelper extends Object*)
TYPE
  XmlDocumentHelper* = POINTER TO XmlDocumentHelperDesc;
  XmlDocumentHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_INDENT_NUMBER*: Object;
    f_indent*: INTEGER;
    f_ignoreDeclaration*: BOOLEAN;
  END;
VAR
  XmlDocumentHelper__sinit: BOOLEAN;
  XmlDocumentHelper__sv_instance*: Object;
PROCEDURE XmlDocumentHelper__sget_instance*(): Object; BEGIN XmlDocumentHelper__clinit(); RETURN XmlDocumentHelper__sv_instance END XmlDocumentHelper__sget_instance;
PROCEDURE XmlDocumentHelper__sset_instance*(v: Object): Object; BEGIN XmlDocumentHelper__clinit(); XmlDocumentHelper__sv_instance := v; RETURN v END XmlDocumentHelper__sset_instance;
PROCEDURE XmlDocumentHelper__clinit*();
BEGIN
    IF XmlDocumentHelper__sinit THEN RETURN END;
    XmlDocumentHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XmlDocumentHelper__sv_instance := XmlDocumentHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XmlDocumentHelper__clinit;
PROCEDURE XmlDocumentHelper__initFields*(this: XmlDocumentHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_INDENT_NUMBER := jr_str("indent-number");
    IF jr_exc # NIL THEN RETURN END;
END XmlDocumentHelper__initFields;
PROCEDURE XmlDocumentHelper__s_getInstance_0__p*(): Object;
BEGIN
    XmlDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN XmlDocumentHelper__sget_instance();
    RETURN NIL;
END XmlDocumentHelper__s_getInstance_0__p;
PROCEDURE XmlDocumentHelper__init_0__p*(this: XmlDocumentHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XmlDocumentHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        XmlDocumentHelper__u_init_2__hIZ(this, 4, TRUE);
        IF jr_exc # NIL THEN RETURN END;
END XmlDocumentHelper__init_0__p;
PROCEDURE XmlDocumentHelper__new_0__p*(): Object;
  VAR this: XmlDocumentHelper;
BEGIN
    XmlDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlDocumentHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlDocumentHelper__new_0__p;
PROCEDURE (VAR this: XmlDocumentHelperDesc) m_init_2__pIZ_rV*(l_indent: INTEGER; l_ignoreDeclaration: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_indent := l_indent;
        this.f_ignoreDeclaration := l_ignoreDeclaration;
END m_init_2__pIZ_rV;
PROCEDURE (VAR this: XmlDocumentHelperDesc) m_createTransformer_2__pIZ_rO*(l_indent: INTEGER; l_ignoreDeclaration: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_booleanFactory: Object;
    l_transformerFactory: Object;
    l_transformer: Object;
  PROCEDURE jif_N70808(): Object;
  BEGIN
    IF l_ignoreDeclaration THEN RETURN jgetf_YES__cBooleanFactory(l_booleanFactory) ELSE RETURN jgetf_NO__cBooleanFactory(l_booleanFactory) END;
  END jif_N70808;
BEGIN
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformerFactory := TransformerFactory__s_newInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setAttribute_2__hTI__cTransformerFactory(l_transformerFactory, this.f_INDENT_NUMBER, l_indent);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_transformer := jm_newTransformer_0__h__cTransformerFactory(l_transformerFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setOutputProperty_2__hUT__cTransformer(l_transformer, OutputKeys__sget_ENCODING(), jgetf_UTF_8__cCharacterSetData(CharacterSetData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setOutputProperty_2__hUT__cTransformer(l_transformer, OutputKeys__sget_OMIT_XML_DECLARATION(), jif_N70808());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setOutputProperty_2__hTT__cTransformer(l_transformer, OutputKeys__sget_INDENT(), jgetf_YES__cBooleanFactory(l_booleanFactory));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_transformer;
    RETURN NIL;
END m_createTransformer_2__pIZ_rO;
PROCEDURE (VAR this: XmlDocumentHelperDesc) m_createTransformer_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_currentIndent: INTEGER;
    l_currentIgnoreDeclaration: BOOLEAN;
BEGIN
        
        
        IF TRUE THEN
            l_currentIndent := this.f_indent;
            l_currentIgnoreDeclaration := this.f_ignoreDeclaration;
        END;
        RETURN XmlDocumentHelper__u_createTransformer_2__hIZ(this.jself, l_currentIndent, l_currentIgnoreDeclaration);
    RETURN NIL;
END m_createTransformer_0__p_rO;
PROCEDURE (VAR this: XmlDocumentHelperDesc) m_format_1__pT_rT*(l_xmlString: Object): Object, EXTENSIBLE;
BEGIN
        RETURN XmlDocumentHelper__u_formatWithTransformer_2__hTO(this.jself, l_xmlString, XmlDocumentHelper__u_createTransformer_0__h(this.jself));
    RETURN NIL;
END m_format_1__pT_rT;
PROCEDURE (VAR this: XmlDocumentHelperDesc) m_formatWithTransformer_2__pTO_rT*(l_xmlString: Object; l_transformer: Object): Object, EXTENSIBLE;
  VAR
    l_src: Object;
    l_document: Object;
    l_out: Object;
BEGIN
        l_src := InputSource__new_1__hO(StringReader__new_1__hT(l_xmlString));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := jm_parse_1__hO(jm_newDocumentBuilder_0__h(DocumentBuilderFactory__s_newInstance_0__h()), l_src);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_out := StringWriter__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_transform_2__hOO__cTransformer(l_transformer, DOMSource__new_1__hO(l_document), StreamResult__new_1__hO(l_out));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cWriter(l_out);
    RETURN NIL;
END m_formatWithTransformer_2__pTO_rT;
PROCEDURE XmlDocumentHelper__s_toString_1__pO*(l_document: Object): Object;
  VAR
    l_domSource: Object;
    l_byteArrayOutputStream: Object;
    l_streamResult: Object;
    l_copyTransformerFactory: Object;
    l_copyTransformer: Object;
    l_e: Object;
    jres_N71692: Object;
    jexc_N71692: Object;
    jtbrk_N71692: BOOLEAN;
    jtcont_N71692: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71692();
  BEGIN
            l_domSource := DOMSource__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformer := jm_newTransformer_0__h__cTransformerFactory(l_copyTransformerFactory);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_copyTransformer, l_domSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cByteArrayOutputStream(l_byteArrayOutputStream); jret := TRUE; RETURN;
  END jtry_N71692;
BEGIN
    XmlDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71692 := FALSE; jtcont_N71692 := FALSE; jres_N71692 := NIL;
        jtry_N71692(); jres_N71692 := jr_takeExc();
        IF jres_N71692 # NIL THEN
            jexc_N71692 := jr_excObj(jres_N71692);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71692) THEN
                l_e := jexc_N71692;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71692);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END XmlDocumentHelper__s_toString_1__pO;

