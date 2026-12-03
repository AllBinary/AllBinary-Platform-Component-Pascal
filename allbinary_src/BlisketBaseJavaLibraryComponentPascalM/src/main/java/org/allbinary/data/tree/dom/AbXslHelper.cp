(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass AbXslHelper extends Object*)
TYPE
  AbXslHelper* = POINTER TO AbXslHelperDesc;
  AbXslHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AbXslHelper__sinit: BOOLEAN;
  AbXslHelper__sv_instance*: Object;
PROCEDURE AbXslHelper__sget_instance*(): Object; BEGIN AbXslHelper__clinit(); RETURN AbXslHelper__sv_instance END AbXslHelper__sget_instance;
PROCEDURE AbXslHelper__sset_instance*(v: Object): Object; BEGIN AbXslHelper__clinit(); AbXslHelper__sv_instance := v; RETURN v END AbXslHelper__sset_instance;
PROCEDURE AbXslHelper__clinit*();
BEGIN
    IF AbXslHelper__sinit THEN RETURN END;
    AbXslHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbXslHelper__sv_instance := AbXslHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbXslHelper__clinit;
PROCEDURE AbXslHelper__initFields*(this: AbXslHelper);
BEGIN
END AbXslHelper__initFields;
PROCEDURE AbXslHelper__init_0__p*(this: AbXslHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbXslHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbXslHelper__init_0__p;
PROCEDURE AbXslHelper__new_0__p*(): Object;
  VAR this: AbXslHelper;
BEGIN
    AbXslHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbXslHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbXslHelper__new_0__p;
PROCEDURE AbXslHelper__s_getInstance_0__p*(): Object;
BEGIN
    AbXslHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbXslHelper__sget_instance();
    RETURN NIL;
END AbXslHelper__s_getInstance_0__p;
PROCEDURE (VAR this: AbXslHelperDesc) m_translate_2__pOO_rT*(l_xslFile: Object; l_xmlFile: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbXslHelper__u_translate_2__hTT(this.jself, jm_getAbsolutePath_0__h__cAbFile(l_xslFile), jm_getAbsolutePath_0__h__cAbFile(l_xmlFile));
    RETURN NIL;
END m_translate_2__pOO_rT;
PROCEDURE (VAR this: AbXslHelperDesc) m_translate_2__pOO_rT*(l_xslPath: Object; l_xmlPath: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbXslHelper__u_translate_2__hTT(this.jself, jm_getPath_0__h__cAbPath(l_xslPath), jm_getPath_0__h__cAbPath(l_xmlPath));
    RETURN NIL;
END m_translate_2__pOO_rT;
PROCEDURE (VAR this: AbXslHelperDesc) m_translate_2__pTT_rT*(l_xsltFilePath: Object; l_xmlFilePath: Object): Object, EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_e: Object;
    jres_N70329: Object;
    jexc_N70329: Object;
    jtbrk_N70329: BOOLEAN;
    jtcont_N70329: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70329();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h(jm_translate_3__hOOO__cXslHelper(XslHelper__s_getInstance_0__h(), StreamSource__new_1__hT(l_xsltFilePath), StreamSource__new_1__hT(l_xmlFilePath), StreamResult__new_1__hO(l_outputStream))); jret := TRUE; RETURN;
  END jtry_N70329;
BEGIN
        jtbrk_N70329 := FALSE; jtcont_N70329 := FALSE; jres_N70329 := NIL;
        jtry_N70329(); jres_N70329 := jr_takeExc();
        IF jres_N70329 # NIL THEN
            jexc_N70329 := jr_excObj(jres_N70329);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70329) THEN
                l_e := jexc_N70329;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70329);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_translate_2__pTT_rT;

