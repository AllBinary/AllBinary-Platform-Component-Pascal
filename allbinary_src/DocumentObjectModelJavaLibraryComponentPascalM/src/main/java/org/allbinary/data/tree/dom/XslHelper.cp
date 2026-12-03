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
    jres_N69655: Object;
    jexc_N69655: Object;
    jtbrk_N69655: BOOLEAN;
    jtcont_N69655: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69655();
  BEGIN
            l_transformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_transformer := jm_newTransformer_1__hO__cTransformerFactory(l_transformerFactory, l_xsltStreamSource);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_transformer, l_xmlStreamSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_getOutputStream_0__h__cStreamResult(l_streamResult); jret := TRUE; RETURN;
  END jtry_N69655;
BEGIN
        jtbrk_N69655 := FALSE; jtcont_N69655 := FALSE; jres_N69655 := NIL;
        jtry_N69655(); jres_N69655 := jr_takeExc();
        IF jres_N69655 # NIL THEN
            jexc_N69655 := jr_excObj(jres_N69655);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69655) THEN
                l_e := jexc_N69655;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N69655);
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
    jres_N70008: Object;
    jexc_N70008: Object;
    jtbrk_N70008: BOOLEAN;
    jtcont_N70008: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70008();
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
  END jtry_N70008;
BEGIN
        jtbrk_N70008 := FALSE; jtcont_N70008 := FALSE; jres_N70008 := NIL;
        jtry_N70008(); jres_N70008 := jr_takeExc();
        IF jres_N70008 # NIL THEN
            jexc_N70008 := jr_excObj(jres_N70008);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70008) THEN
                l_e := jexc_N70008;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70008);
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
    jres_N70420: Object;
    jexc_N70420: Object;
    jtbrk_N70420: BOOLEAN;
    jtcont_N70420: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70420();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO(jm_newTransformer_0__h__cTemplates(l_templates), l_xmlStreamSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h(jm_getOutputStream_0__h__cStreamResult(l_streamResult)); jret := TRUE; RETURN;
  END jtry_N70420;
BEGIN
        jtbrk_N70420 := FALSE; jtcont_N70420 := FALSE; jres_N70420 := NIL;
        jtry_N70420(); jres_N70420 := jr_takeExc();
        IF jres_N70420 # NIL THEN
            jexc_N70420 := jr_excObj(jres_N70420);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70420) THEN
                l_e := jexc_N70420;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70420);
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
    jres_N70744: Object;
    jexc_N70744: Object;
    jtbrk_N70744: BOOLEAN;
    jtcont_N70744: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70744();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_3__hOOO(this.jself, l_xsltStreamSource, StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(XmlDocumentHelper__s_toString_1__hO(l_xmlDocument))), StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N70744;
BEGIN
        jtbrk_N70744 := FALSE; jtcont_N70744 := FALSE; jres_N70744 := NIL;
        jtry_N70744(); jres_N70744 := jr_takeExc();
        IF jres_N70744 # NIL THEN
            jexc_N70744 := jr_excObj(jres_N70744);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70744) THEN
                l_e := jexc_N70744;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70744);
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
    jres_N71050: Object;
    jexc_N71050: Object;
    jtbrk_N71050: BOOLEAN;
    jtcont_N71050: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71050();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_3__hOOO(this.jself, l_xsltStreamSource, l_xmlStreamSource, StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N71050;
BEGIN
        jtbrk_N71050 := FALSE; jtcont_N71050 := FALSE; jres_N71050 := NIL;
        jtry_N71050(); jres_N71050 := jr_takeExc();
        IF jres_N71050 # NIL THEN
            jexc_N71050 := jr_excObj(jres_N71050);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71050) THEN
                l_e := jexc_N71050;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71050);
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
    jres_N71307: Object;
    jexc_N71307: Object;
    jtbrk_N71307: BOOLEAN;
    jtcont_N71307: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71307();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cOutputStream(XslHelper__u_translate_4__hOOOO(this.jself, l_resolver, l_xsltStreamSource, l_xmlStreamSource, StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N71307;
BEGIN
        jtbrk_N71307 := FALSE; jtcont_N71307 := FALSE; jres_N71307 := NIL;
        jtry_N71307(); jres_N71307 := jr_takeExc();
        IF jres_N71307 # NIL THEN
            jexc_N71307 := jr_excObj(jres_N71307);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71307) THEN
                l_e := jexc_N71307;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71307);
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
    jres_N71596: Object;
    jexc_N71596: Object;
    jtbrk_N71596: BOOLEAN;
    jtcont_N71596: BOOLEAN;
  PROCEDURE jtry_N71596();
  BEGIN
            jm_createNewFile_0__h__cFile(l_outputFile);
            IF jr_exc # NIL THEN RETURN END;
            XslHelper__u_translate_3__hOOO(this.jself, StreamSource__new_1__hT(l_xsltFilePath), StreamSource__new_1__hO(StringBufferInputStream__new_1__hT(XmlDocumentHelper__s_toString_1__hO(l_xmlDocument))), StreamResult__new_1__hO(l_outputFile));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71596;
BEGIN
        jtbrk_N71596 := FALSE; jtcont_N71596 := FALSE; jres_N71596 := NIL;
        jtry_N71596(); jres_N71596 := jr_takeExc();
        IF jres_N71596 # NIL THEN
            jexc_N71596 := jr_excObj(jres_N71596);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71596) THEN
                l_e := jexc_N71596;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71596);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_export_3__pOTO_rV;

