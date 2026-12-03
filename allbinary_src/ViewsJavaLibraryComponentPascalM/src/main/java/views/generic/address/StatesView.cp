(* Generated Code Do Not Modify *)
(*jpackage views.generic.address*)

(*jclass StatesView extends Object implements DomNodeInterface*)
TYPE
  StatesView* = POINTER TO StatesViewDesc;
  StatesViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  StatesView__sinit: BOOLEAN;
PROCEDURE StatesView__clinit*();
BEGIN
    IF StatesView__sinit THEN RETURN END;
    StatesView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StatesView__clinit;
PROCEDURE StatesView__initFields*(this: StatesView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StatesView__initFields;
PROCEDURE StatesView__init_0__p*(this: StatesView);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StatesView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StatesView__init_0__p;
PROCEDURE StatesView__new_0__p*(): Object;
  VAR this: StatesView;
BEGIN
    StatesView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StatesView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StatesView__new_0__p;
PROCEDURE (VAR this: StatesViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_statesFile: Object;
    l_lineReader: Object;
    l_option: Object;
    l_e: Object;
    jres_N71724: Object;
    jexc_N71724: Object;
    jtbrk_N71724: BOOLEAN;
    jtcont_N71724: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71724();
  BEGIN
            l_node := jm_createElement_1__hT__cDocument(l_document, StreetAddressData__sget_STATES());
            IF jr_exc # NIL THEN RETURN END;
            l_statesFile := jr_concat(jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_LINEDATAPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h())), jr_str("states.txt"));
            IF jr_exc # NIL THEN RETURN END;
            l_lineReader := LineReader__new_1__hT(l_statesFile);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_hasNext_0__h__cLineReader(l_lineReader) DO
                IF jr_exc # NIL THEN RETURN END;
                l_option := jm_next_0__h__cLineReader(l_lineReader);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, StreetAddressData__sget_STATE(), l_option));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N71724;
BEGIN
        jtbrk_N71724 := FALSE; jtcont_N71724 := FALSE; jres_N71724 := NIL;
        jtry_N71724(); jres_N71724 := jr_takeExc();
        IF jres_N71724 # NIL THEN
            jexc_N71724 := jr_excObj(jres_N71724);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71724) THEN
                l_e := jexc_N71724;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71724);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

