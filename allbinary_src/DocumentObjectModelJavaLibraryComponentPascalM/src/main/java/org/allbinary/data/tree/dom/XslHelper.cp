(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass XslHelper extends Object*)
TYPE
  XslHelper* = POINTER TO XslHelperDesc;
  XslHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  XslHelper__sinit: BOOLEAN;
  XslHelper__sv_instance*: Object;
PROCEDURE XslHelper__sget_instance*(): Object; BEGIN XslHelper__clinit(); RETURN XslHelper__sv_instance END XslHelper__sget_instance;
PROCEDURE XslHelper__sset_instance*(v: Object): Object; BEGIN XslHelper__clinit(); XslHelper__sv_instance := v; RETURN v END XslHelper__sset_instance;
PROCEDURE XslHelper__clinit*();
BEGIN
    IF XslHelper__sinit THEN RETURN END;
    XslHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    XslHelper__sv_instance := XslHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END XslHelper__clinit;
PROCEDURE XslHelper__initFields*(this: XslHelper);
BEGIN
END XslHelper__initFields;
PROCEDURE XslHelper__s_getInstance_0__p*(): Object;
BEGIN
    XslHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN XslHelper__sget_instance();
    RETURN NIL;
END XslHelper__s_getInstance_0__p;
PROCEDURE XslHelper__init_0__p*(this: XslHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    XslHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END XslHelper__init_0__p;
PROCEDURE XslHelper__new_0__p*(): Object;
  VAR this: XslHelper;
BEGIN
    XslHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XslHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XslHelper__new_0__p;
PROCEDURE (VAR this: XslHelperDesc) m_translate_3__pOOO_rO*(l_xsltStreamSource: Object; l_xmlStreamSource: Object; l_streamResult: Object): Object, EXTENSIBLE;
  VAR
    l_transformerFactory: Object;
    l_transformer: Object;
    l_e: Object;
    jres_N69643: Object;
    jexc_N69643: Object;
    jtbrk_N69643: BOOLEAN;
    jtcont_N69643: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69643();
  BEGIN
            l_transformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformer := jm_newTransformer_1__hO__cTransformerFactory(l_transformerFactory, l_xsltStreamSource);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_transformer, l_xmlStreamSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getOutputStream_0__h__cStreamResult(l_streamResult); jret := TRUE; RETURN;
  END jtry_N69643;
BEGIN
        jtbrk_N69643 := FALSE; jtcont_N69643 := FALSE;
        jtry_N69643(); jres_N69643 := jr_takeExc();
        IF jres_N69643 # NIL THEN
            jexc_N69643 := jr_excObj(jres_N69643);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69643) THEN
                l_e := jexc_N69643;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69643);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_3__pOOO_rO;
PROCEDURE (VAR this: XslHelperDesc) m_translate_4__pOOOO_rO*(l_resolver: Object; l_xsltStreamSource: Object; l_xmlStreamSource: Object; l_streamResult: Object): Object, EXTENSIBLE;
  VAR
    l_tFactory: Object;
    l_transformer: Object;
    l_e: Object;
    jres_N69996: Object;
    jexc_N69996: Object;
    jtbrk_N69996: BOOLEAN;
    jtcont_N69996: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69996();
  BEGIN
            l_tFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setURIResolver_1__hO__cTransformerFactory(l_tFactory, l_resolver);
            IF jr_exc # NIL THEN RETURN END;
            l_transformer := jm_newTransformer_1__hO__cTransformerFactory(l_tFactory, l_xsltStreamSource);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_transformer, l_xmlStreamSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getOutputStream_0__h__cStreamResult(l_streamResult); jret := TRUE; RETURN;
  END jtry_N69996;
BEGIN
        jtbrk_N69996 := FALSE; jtcont_N69996 := FALSE;
        jtry_N69996(); jres_N69996 := jr_takeExc();
        IF jres_N69996 # NIL THEN
            jexc_N69996 := jr_excObj(jres_N69996);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69996) THEN
                l_e := jexc_N69996;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69996);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_4__pOOOO_rO;
PROCEDURE (VAR this: XslHelperDesc) m_translateTemplate_2__pOO_rT*(l_templates: Object; l_xmlStreamSource: Object): Object, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_streamResult: Object;
    l_e: Object;
    jres_N70408: Object;
    jexc_N70408: Object;
    jtbrk_N70408: BOOLEAN;
    jtcont_N70408: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70408();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO(jm_newTransformer_0__h__cTemplates(l_templates), l_xmlStreamSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h(jm_getOutputStream_0__h__cStreamResult(l_streamResult)); jret := TRUE; RETURN;
  END jtry_N70408;
BEGIN
        jtbrk_N70408 := FALSE; jtcont_N70408 := FALSE;
        jtry_N70408(); jres_N70408 := jr_takeExc();
        IF jres_N70408 # NIL THEN
            jexc_N70408 := jr_excObj(jres_N70408);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70408) THEN
                l_e := jexc_N70408;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70408);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translateTemplate_2__pOO_rT;
PROCEDURE (VAR this: XslHelperDesc) m_translate_2__pOO_rT*(l_xsltStreamSource: Object; l_xmlDocument: Object): Object, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_e: Object;
    jres_N70732: Object;
    jexc_N70732: Object;
    jtbrk_N70732: BOOLEAN;
    jtcont_N70732: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70732();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_3__hOOO(this.jself, l_xsltStreamSource, StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(XmlDocumentHelper__s_toString_1__hO(l_xmlDocument))), StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N70732;
BEGIN
        jtbrk_N70732 := FALSE; jtcont_N70732 := FALSE;
        jtry_N70732(); jres_N70732 := jr_takeExc();
        IF jres_N70732 # NIL THEN
            jexc_N70732 := jr_excObj(jres_N70732);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70732) THEN
                l_e := jexc_N70732;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70732);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_2__pOO_rT;
PROCEDURE (VAR this: XslHelperDesc) m_translate_2__pOO_rT*(l_xsltStreamSource: Object; l_xmlStreamSource: Object): Object, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_e: Object;
    jres_N71038: Object;
    jexc_N71038: Object;
    jtbrk_N71038: BOOLEAN;
    jtcont_N71038: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71038();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_3__hOOO(this.jself, l_xsltStreamSource, l_xmlStreamSource, StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N71038;
BEGIN
        jtbrk_N71038 := FALSE; jtcont_N71038 := FALSE;
        jtry_N71038(); jres_N71038 := jr_takeExc();
        IF jres_N71038 # NIL THEN
            jexc_N71038 := jr_excObj(jres_N71038);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71038) THEN
                l_e := jexc_N71038;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71038);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_2__pOO_rT;
PROCEDURE (VAR this: XslHelperDesc) m_translate_3__pOOO_rT*(l_resolver: Object; l_xsltStreamSource: Object; l_xmlStreamSource: Object): Object, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_e: Object;
    jres_N71295: Object;
    jexc_N71295: Object;
    jtbrk_N71295: BOOLEAN;
    jtcont_N71295: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71295();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_4__hOOOO(this.jself, l_resolver, l_xsltStreamSource, l_xmlStreamSource, StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N71295;
BEGIN
        jtbrk_N71295 := FALSE; jtcont_N71295 := FALSE;
        jtry_N71295(); jres_N71295 := jr_takeExc();
        IF jres_N71295 # NIL THEN
            jexc_N71295 := jr_excObj(jres_N71295);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71295) THEN
                l_e := jexc_N71295;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71295);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_3__pOOO_rT;
PROCEDURE (VAR this: XslHelperDesc) m_export_3__pOTO_rV*(l_outputFile: Object; l_xsltFilePath: Object; l_xmlDocument: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71584: Object;
    jexc_N71584: Object;
    jtbrk_N71584: BOOLEAN;
    jtcont_N71584: BOOLEAN;
  PROCEDURE jtry_N71584();
  BEGIN
            jm_createNewFile_0__h__cFile(l_outputFile);
            IF jr_exc # NIL THEN RETURN END;
            XslHelper__u_translate_3__hOOO(this.jself, StreamSource__new_1__hT(l_xsltFilePath), StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(XmlDocumentHelper__s_toString_1__hO(l_xmlDocument))), StreamResult__new_1__hO(l_outputFile));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71584;
BEGIN
        jtbrk_N71584 := FALSE; jtcont_N71584 := FALSE;
        jtry_N71584(); jres_N71584 := jr_takeExc();
        IF jres_N71584 # NIL THEN
            jexc_N71584 := jr_excObj(jres_N71584);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71584) THEN
                l_e := jexc_N71584;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71584);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_export_3__pOTO_rV;

