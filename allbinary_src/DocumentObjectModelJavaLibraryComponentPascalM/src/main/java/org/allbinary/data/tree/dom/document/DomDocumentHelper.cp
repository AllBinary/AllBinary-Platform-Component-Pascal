(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom.document*)

(*jclass DomDocumentHelper extends Object*)
TYPE
  DomDocumentHelper* = POINTER TO DomDocumentHelperDesc;
  DomDocumentHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DomDocumentHelper__sinit: BOOLEAN;
PROCEDURE DomDocumentHelper__clinit*();
BEGIN
    IF DomDocumentHelper__sinit THEN RETURN END;
    DomDocumentHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DomDocumentHelper__clinit;
PROCEDURE DomDocumentHelper__initFields*(this: DomDocumentHelper);
BEGIN
END DomDocumentHelper__initFields;
PROCEDURE DomDocumentHelper__init_0__p*(this: DomDocumentHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomDocumentHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomDocumentHelper__init_0__p;
PROCEDURE DomDocumentHelper__new_0__p*(): Object;
  VAR this: DomDocumentHelper;
BEGIN
    DomDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomDocumentHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomDocumentHelper__new_0__p;
PROCEDURE DomDocumentHelper__s_init_0__p*();
  VAR
    l_commonPhoneStrings: Object;
    l_LIMIT: Object;
BEGIN
    DomDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        System__s_setProperty_2__hTT(jr_str("jdk.xml.maxElementDepth"), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        System__s_setProperty_2__hTT(jr_str("jdk.xml.xpathExprOpLimit"), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        System__s_setProperty_2__hTT(jr_str("jdk.xml.xpathTotalOpLimit"), jgetf_ZERO__cCommonPhoneStrings(l_commonPhoneStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_LIMIT := jr_str("500000");
        IF jr_exc # NIL THEN RETURN END;
        System__s_setProperty_2__hTT(jr_str("jdk.xml.maxGeneralEntitySizeLimit"), l_LIMIT);
        IF jr_exc # NIL THEN RETURN END;
        System__s_setProperty_2__hTT(jr_str("jdk.xml.totalEntitySizeLimit"), l_LIMIT);
        IF jr_exc # NIL THEN RETURN END;
END DomDocumentHelper__s_init_0__p;
PROCEDURE DomDocumentHelper__s_create_0__p*(): Object;
  VAR
    l_factory: Object;
    l_builder: Object;
    l_document: Object;
    l_e: Object;
    jres_N70422: Object;
    jexc_N70422: Object;
    jtbrk_N70422: BOOLEAN;
    jtcont_N70422: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70422();
  BEGIN
            l_factory := DocumentBuilderFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_builder := jm_newDocumentBuilder_0__h__cDocumentBuilderFactory(l_factory);
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_newDocument_0__h__cDocumentBuilder(l_builder);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N70422;
BEGIN
    DomDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70422 := FALSE; jtcont_N70422 := FALSE; jres_N70422 := NIL;
        jtry_N70422(); jres_N70422 := jr_takeExc();
        IF jres_N70422 # NIL THEN
            jexc_N70422 := jr_excObj(jres_N70422);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70422) THEN
                l_e := jexc_N70422;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70422);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DomDocumentHelper__s_create_0__p;
PROCEDURE DomDocumentHelper__s_create_1__pO*(l_inputStream: Object): Object;
  VAR
    l_factory: Object;
    l_builder: Object;
    l_document: Object;
    l_e: Object;
    jres_N70646: Object;
    jexc_N70646: Object;
    jtbrk_N70646: BOOLEAN;
    jtcont_N70646: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70646();
  BEGIN
            l_factory := DocumentBuilderFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_builder := jm_newDocumentBuilder_0__h__cDocumentBuilderFactory(l_factory);
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_parse_1__hO__cDocumentBuilder(l_builder, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N70646;
BEGIN
    DomDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70646 := FALSE; jtcont_N70646 := FALSE; jres_N70646 := NIL;
        jtry_N70646(); jres_N70646 := jr_takeExc();
        IF jres_N70646 # NIL THEN
            jexc_N70646 := jr_excObj(jres_N70646);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70646) THEN
                l_e := jexc_N70646;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70646);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DomDocumentHelper__s_create_1__pO;
PROCEDURE DomDocumentHelper__s_create_1__pT*(l_xmlString: Object): Object;
  VAR
    l_factory: Object;
    l_builder: Object;
    l_document: Object;
    l_e: Object;
    jres_N70921: Object;
    jexc_N70921: Object;
    jtbrk_N70921: BOOLEAN;
    jtcont_N70921: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70921();
  BEGIN
            l_factory := DocumentBuilderFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_builder := jm_newDocumentBuilder_0__h__cDocumentBuilderFactory(l_factory);
            IF jr_exc # NIL THEN RETURN END;
            l_document := jm_parse_1__hO__cDocumentBuilder(l_builder, StringBufferInputStream__new_1__hT(l_xmlString));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_document; jret := TRUE; RETURN;
  END jtry_N70921;
BEGIN
    DomDocumentHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70921 := FALSE; jtcont_N70921 := FALSE; jres_N70921 := NIL;
        jtry_N70921(); jres_N70921 := jr_takeExc();
        IF jres_N70921 # NIL THEN
            jexc_N70921 := jr_excObj(jres_N70921);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70921) THEN
                l_e := jexc_N70921;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N70921);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DomDocumentHelper__s_create_1__pT;

