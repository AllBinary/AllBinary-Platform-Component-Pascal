(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.help*)

(*jclass JavaHelpUtil extends Object*)
TYPE
  JavaHelpUtil* = POINTER TO JavaHelpUtilDesc;
  JavaHelpUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_point*: Object;
    f_dimension*: Object;
    f_contextSensitiveHelpActionEvent*: Object;
    f_commonStrings*: Object;
  END;
VAR
  JavaHelpUtil__sinit: BOOLEAN;
  JavaHelpUtil__sv_instance*: Object;
PROCEDURE JavaHelpUtil__sget_instance*(): Object; BEGIN JavaHelpUtil__clinit(); RETURN JavaHelpUtil__sv_instance END JavaHelpUtil__sget_instance;
PROCEDURE JavaHelpUtil__sset_instance*(v: Object): Object; BEGIN JavaHelpUtil__clinit(); JavaHelpUtil__sv_instance := v; RETURN v END JavaHelpUtil__sset_instance;
PROCEDURE JavaHelpUtil__clinit*();
BEGIN
    IF JavaHelpUtil__sinit THEN RETURN END;
    JavaHelpUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    JavaHelpUtil__sv_instance := JavaHelpUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END JavaHelpUtil__clinit;
PROCEDURE JavaHelpUtil__initFields*(this: JavaHelpUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_point := Point__new_2__hII(0, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_dimension := Dimension__new_2__hII(640, 480);
    IF jr_exc # NIL THEN RETURN END;
    this.f_contextSensitiveHelpActionEvent := ActionEvent__new_3__hOUN(JLabel__new_0__h(), ActionEvent__sget_ACTION_FIRST(), NIL);
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END JavaHelpUtil__initFields;
PROCEDURE JavaHelpUtil__s_getInstance_0__p*(): Object;
BEGIN
    JavaHelpUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN JavaHelpUtil__sget_instance();
    RETURN NIL;
END JavaHelpUtil__s_getInstance_0__p;
PROCEDURE JavaHelpUtil__init_0__p*(this: JavaHelpUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JavaHelpUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END JavaHelpUtil__init_0__p;
PROCEDURE JavaHelpUtil__new_0__p*(): Object;
  VAR this: JavaHelpUtil;
BEGIN
    JavaHelpUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JavaHelpUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JavaHelpUtil__new_0__p;
PROCEDURE (VAR this: JavaHelpUtilDesc) m_getHelpSet_1__pT_rO*(l_filePath: Object): Object, EXTENSIBLE;
  VAR
    l_helpSetURI: Object;
    l_helpSetURL: Object;
    l_e: Object;
    jres_N70918: Object;
    jexc_N70918: Object;
    jtbrk_N70918: BOOLEAN;
    jtcont_N70918: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70918();
  BEGIN
            l_helpSetURI := jm_toURI_0__h__cFile(File__new_1__hT(l_filePath));
            IF jr_exc # NIL THEN RETURN END;
            l_helpSetURL := jm_toURL_0__h__cURI(l_helpSetURI);
            IF jr_exc # NIL THEN RETURN END;
            jretv := JavaHelpUtil__u_getHelpSet_1__hO(this.jself, l_helpSetURL); jret := TRUE; RETURN;
  END jtry_N70918;
BEGIN
        jtbrk_N70918 := FALSE; jtcont_N70918 := FALSE; jres_N70918 := NIL;
        jtry_N70918(); jres_N70918 := jr_takeExc();
        IF jres_N70918 # NIL THEN
            jexc_N70918 := jr_excObj(jres_N70918);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70918) THEN
                l_e := jexc_N70918;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), JavaHelpUtil__u_getInstance_0__h(this.jself), jr_str("set"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70918);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getHelpSet_1__pT_rO;
PROCEDURE (VAR this: JavaHelpUtilDesc) m_getHelpSet_1__pO_rO*(l_url: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71209: Object;
    jexc_N71209: Object;
    jtbrk_N71209: BOOLEAN;
    jtcont_N71209: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71209();
  BEGIN
            jretv := HelpSet__new_2__hNO(NIL, l_url); jret := TRUE; RETURN;
  END jtry_N71209;
BEGIN
        jtbrk_N71209 := FALSE; jtcont_N71209 := FALSE; jres_N71209 := NIL;
        jtry_N71209(); jres_N71209 := jr_takeExc();
        IF jres_N71209 # NIL THEN
            jexc_N71209 := jr_excObj(jres_N71209);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71209) THEN
                l_e := jexc_N71209;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), JavaHelpUtil__u_getInstance_0__h(this.jself), jr_str("set"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71209);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getHelpSet_1__pO_rO;
PROCEDURE (VAR this: JavaHelpUtilDesc) m_show_1__pO_rV*(l_helpSet: Object), EXTENSIBLE;
  VAR
    l_helpBroker: Object;
    l_e: Object;
    jres_N71403: Object;
    jexc_N71403: Object;
    jtbrk_N71403: BOOLEAN;
    jtcont_N71403: BOOLEAN;
  PROCEDURE jtry_N71403();
  BEGIN
            l_helpBroker := jm_createHelpBroker_0__h__cHelpSet(l_helpSet);
            IF jr_exc # NIL THEN RETURN END;
            jm_setLocation_1__hO__cHelpBroker(l_helpBroker, this.f_point);
            IF jr_exc # NIL THEN RETURN END;
            jm_setSize_1__hO__cHelpBroker(l_helpBroker, this.f_dimension);
            IF jr_exc # NIL THEN RETURN END;
            jm_actionPerformed_1__hO__cDisplayHelpFromSource(DisplayHelpFromSource__new_1__hO(l_helpBroker), this.f_contextSensitiveHelpActionEvent);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("CSH Action"), JavaHelpUtil__u_getInstance_0__h(this.jself), jr_str("show"));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71403;
BEGIN
        jtbrk_N71403 := FALSE; jtcont_N71403 := FALSE; jres_N71403 := NIL;
        jtry_N71403(); jres_N71403 := jr_takeExc();
        IF jres_N71403 # NIL THEN
            jexc_N71403 := jr_excObj(jres_N71403);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71403) THEN
                l_e := jexc_N71403;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), JavaHelpUtil__u_getInstance_0__h(this.jself), jr_str("show"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71403);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_show_1__pO_rV;
PROCEDURE JavaHelpUtil__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_javaHelpUtil: Object;
    l_e: Object;
    jres_N71765: Object;
    jexc_N71765: Object;
    jtbrk_N71765: BOOLEAN;
    jtcont_N71765: BOOLEAN;
  PROCEDURE jtry_N71765();
  BEGIN
            l_javaHelpUtil := JavaHelpUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_show_1__hO__cJavaHelpUtil(l_javaHelpUtil, jm_getHelpSet_1__hT__cJavaHelpUtil(l_javaHelpUtil, jr_str("G:/mnt/bc/mydev/working/automation/InputAutomationJavaApplication/AllBinaryInputAutomationHelp/AllBinaryInputAutomation.hs")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71765;
BEGIN
    JavaHelpUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71765 := FALSE; jtcont_N71765 := FALSE; jres_N71765 := NIL;
        jtry_N71765(); jres_N71765 := jr_takeExc();
        IF jres_N71765 # NIL THEN
            jexc_N71765 := jr_excObj(jres_N71765);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71765) THEN
                l_e := jexc_N71765;
            ELSE
                jr_throw(jres_N71765);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END JavaHelpUtil__s_main_1__pAT;

