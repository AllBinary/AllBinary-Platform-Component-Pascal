(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init*)

(*jclass WeblisketFinder extends Object*)
TYPE
  WeblisketFinder* = POINTER TO WeblisketFinderDesc;
  WeblisketFinderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_subDirectory*: Object;
  END;
VAR
  WeblisketFinder__sinit: BOOLEAN;
  WeblisketFinder__sv_instance*: Object;
  WeblisketFinder__sv_KEY*: Object;
PROCEDURE WeblisketFinder__sget_instance*(): Object; BEGIN WeblisketFinder__clinit(); RETURN WeblisketFinder__sv_instance END WeblisketFinder__sget_instance;
PROCEDURE WeblisketFinder__sset_instance*(v: Object): Object; BEGIN WeblisketFinder__clinit(); WeblisketFinder__sv_instance := v; RETURN v END WeblisketFinder__sset_instance;
PROCEDURE WeblisketFinder__sget_KEY*(): Object; BEGIN WeblisketFinder__clinit(); RETURN WeblisketFinder__sv_KEY END WeblisketFinder__sget_KEY;
PROCEDURE WeblisketFinder__sset_KEY*(v: Object): Object; BEGIN WeblisketFinder__clinit(); WeblisketFinder__sv_KEY := v; RETURN v END WeblisketFinder__sset_KEY;
PROCEDURE WeblisketFinder__clinit*();
BEGIN
    IF WeblisketFinder__sinit THEN RETURN END;
    WeblisketFinder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WeblisketFinder__sv_instance := WeblisketFinder__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    WeblisketFinder__sv_KEY := jr_str("installerdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END WeblisketFinder__clinit;
PROCEDURE WeblisketFinder__initFields*(this: WeblisketFinder);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_subDirectory := SubDirectory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WeblisketFinder__initFields;
PROCEDURE WeblisketFinder__s_getInstance_0__p*(): Object;
BEGIN
    WeblisketFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WeblisketFinder__sget_instance();
    RETURN NIL;
END WeblisketFinder__s_getInstance_0__p;
PROCEDURE WeblisketFinder__init_0__p*(this: WeblisketFinder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WeblisketFinder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WeblisketFinder__init_0__p;
PROCEDURE WeblisketFinder__new_0__p*(): Object;
  VAR this: WeblisketFinder;
BEGIN
    WeblisketFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WeblisketFinder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WeblisketFinder__new_0__p;
PROCEDURE (VAR this: WeblisketFinderDesc) m_findAll_1__pT_rO*(l_path: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72435: Object;
    jexc_N72435: Object;
    jtbrk_N72435: BOOLEAN;
    jtcont_N72435: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72435();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findAll"));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_search_2__hTO__cSubDirectory(this.f_subDirectory, WeblisketFinder__sget_KEY(), AbFile__s_createAbFile_1__hT(l_path)); jret := TRUE; RETURN;
  END jtry_N72435;
BEGIN
        jtbrk_N72435 := FALSE; jtcont_N72435 := FALSE; jres_N72435 := NIL;
        jtry_N72435(); jres_N72435 := jr_takeExc();
        IF jres_N72435 # NIL THEN
            jexc_N72435 := jr_excObj(jres_N72435);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72435) THEN
                l_e := jexc_N72435;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findAll"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findAll"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72435);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_findAll_1__pT_rO;
PROCEDURE (VAR this: WeblisketFinderDesc) m_getInstallationPath_1__pO_rT*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_filePath: Object;
    l_end: INTEGER;
    l_e: Object;
    jres_N72845: Object;
    jexc_N72845: Object;
    jtbrk_N72845: BOOLEAN;
    jtcont_N72845: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72845();
  BEGIN
            l_filePath := jm_getPath_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_end := jm_indexOf_1__hT__cString(l_filePath, WeblisketFinder__uget_KEY(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_end < 0) THEN
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_substring_2__hII__cString(l_filePath, 0, l_end); jret := TRUE; RETURN;
  END jtry_N72845;
BEGIN
        jtbrk_N72845 := FALSE; jtcont_N72845 := FALSE; jres_N72845 := NIL;
        jtry_N72845(); jres_N72845 := jr_takeExc();
        IF jres_N72845 # NIL THEN
            jexc_N72845 := jr_excObj(jres_N72845);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72845) THEN
                l_e := jexc_N72845;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRELOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstallationPath"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72845);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstallationPath_1__pO_rT;
PROCEDURE WeblisketFinder__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_stringUtil: Object;
    l_vector: Object;
BEGIN
    WeblisketFinder__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_findAll_1__hT__cWeblisketFinder(WeblisketFinder__s_getInstance_0__h(), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil));
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hI__cPrintStream(System__sget_out(), jm_size_0__h__cBasicArrayList(l_vector));
        IF jr_exc # NIL THEN RETURN END;
END WeblisketFinder__s_main_1__pAT;

