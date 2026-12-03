(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontsHelper extends BasicTable*)
TYPE
  StoreFrontsHelper* = POINTER TO StoreFrontsHelperDesc;
  StoreFrontsHelperDesc* = EXTENSIBLE RECORD (BasicTableDesc)
    f_logUtil*: Object;
    f_portion*: Object;
    f_commonPhoneStrings*: Object;
  END;
VAR
  StoreFrontsHelper__sinit: BOOLEAN;
  StoreFrontsHelper__sv_CLASS*: Object;
  StoreFrontsHelper__sv_TEXT*: Object;
PROCEDURE StoreFrontsHelper__sget_CLASS*(): Object; BEGIN StoreFrontsHelper__clinit(); RETURN StoreFrontsHelper__sv_CLASS END StoreFrontsHelper__sget_CLASS;
PROCEDURE StoreFrontsHelper__sset_CLASS*(v: Object): Object; BEGIN StoreFrontsHelper__clinit(); StoreFrontsHelper__sv_CLASS := v; RETURN v END StoreFrontsHelper__sset_CLASS;
PROCEDURE StoreFrontsHelper__sget_TEXT*(): Object; BEGIN StoreFrontsHelper__clinit(); RETURN StoreFrontsHelper__sv_TEXT END StoreFrontsHelper__sget_TEXT;
PROCEDURE StoreFrontsHelper__sset_TEXT*(v: Object): Object; BEGIN StoreFrontsHelper__clinit(); StoreFrontsHelper__sv_TEXT := v; RETURN v END StoreFrontsHelper__sset_TEXT;
PROCEDURE StoreFrontsHelper__clinit*();
BEGIN
    IF StoreFrontsHelper__sinit THEN RETURN END;
    StoreFrontsHelper__sinit := TRUE;
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelper__sv_CLASS := jr_str("class");
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelper__sv_TEXT := jr_str("text");
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsHelper__clinit;
PROCEDURE StoreFrontsHelper__initFields*(this: StoreFrontsHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonPhoneStrings := CommonPhoneStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsHelper__initFields;
PROCEDURE StoreFrontsHelper__init_2__pOO*(this: StoreFrontsHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    BasicTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_portion := Portion__new_1__hO(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontsHelper__init_2__pOO;
PROCEDURE StoreFrontsHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: StoreFrontsHelper;
BEGIN
    StoreFrontsHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsHelper__new_2__pOO;
PROCEDURE (VAR this: StoreFrontsHelperDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N71423: Object;
    jexc_N71423: Object;
    jtbrk_N71423: BOOLEAN;
    jtcont_N71423: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71423();
  BEGIN
            l_success := jm_dropTable_0__h__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71423;
BEGIN
        jtbrk_N71423 := FALSE; jtcont_N71423 := FALSE; jres_N71423 := NIL;
        jtry_N71423(); jres_N71423 := jr_takeExc();
        IF jres_N71423 # NIL THEN
            jexc_N71423 := jr_excObj(jres_N71423);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71423) THEN
                l_e := jexc_N71423;
            l_error := jr_str("Failed to drop storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DROP__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71423);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: StoreFrontsHelperDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N71864: Object;
    jexc_N71864: Object;
    jtbrk_N71864: BOOLEAN;
    jtcont_N71864: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71864();
  BEGIN
            l_success := jm_createTable_0__h__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("create()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N71864;
BEGIN
        jtbrk_N71864 := FALSE; jtcont_N71864 := FALSE; jres_N71864 := NIL;
        jtry_N71864(); jres_N71864 := jr_takeExc();
        IF jres_N71864 # NIL THEN
            jexc_N71864 := jr_excObj(jres_N71864);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71864) THEN
                l_e := jexc_N71864;
            l_error := jr_str("Failed to create new storefronts table");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreFrontsHelper__uget_commonStrings(this.jself)), this.jself, jr_str("create()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N71864);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: StoreFrontsHelperDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72272: Object;
    jexc_N72272: Object;
    jtbrk_N72272: BOOLEAN;
    jtcont_N72272: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72272();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_restoreTable_2__hOO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()), this.f_portion);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("restore()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72272;
BEGIN
        jtbrk_N72272 := FALSE; jtcont_N72272 := FALSE; jres_N72272 := NIL;
        jtry_N72272(); jres_N72272 := jr_takeExc();
        IF jres_N72272 # NIL THEN
            jexc_N72272 := jr_excObj(jres_N72272);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72272) THEN
                l_e := jexc_N72272;
            l_error := jr_str("Failed to restore backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreFrontsHelper__uget_commonStrings(this.jself)), this.jself, jr_str("restore()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72272);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: StoreFrontsHelperDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_result: Object;
    l_error: Object;
    l_e: Object;
    jres_N72755: Object;
    jexc_N72755: Object;
    jtbrk_N72755: BOOLEAN;
    jtcont_N72755: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72755();
  BEGIN
            l_success := jr_str("Restore Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_result := jm_backupTable_1__hO__cAbSqlTableUtil(AbSqlTableUtil__s_getInstance_0__h(), jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("backup()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_result; jret := TRUE; RETURN;
  END jtry_N72755;
BEGIN
        jtbrk_N72755 := FALSE; jtcont_N72755 := FALSE; jres_N72755 := NIL;
        jtry_N72755(); jres_N72755 := jr_takeExc();
        IF jres_N72755 # NIL THEN
            jexc_N72755 := jr_excObj(jres_N72755);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72755) THEN
                l_e := jexc_N72755;
            l_error := jr_str("Failed to make backup");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreFrontsHelper__uget_commonStrings(this.jself)), this.jself, jr_str("backup()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72755);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: StoreFrontsHelperDesc) m_generateSelect_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_storeNamesVector: Object;
    l_storeSelect: Object;
    l_size: INTEGER;
    l_storeName: Object;
    l_index: INTEGER;
    l_error: Object;
    l_e: Object;
    jres_N73361: Object;
    jexc_N73361: Object;
    jtbrk_N73361: BOOLEAN;
    jtcont_N73361: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73361();
  BEGIN
            l_success := jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_storeNamesVector := jm_getStoreFrontNames_0__h__cStoreFrontsEntity(jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_storeSelect := HtmlSelect__new_4__hTTTT(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_ONE__cCommonPhoneStrings(this.f_commonPhoneStrings), jgetf_SELECTSTORENAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_addAttribute_2__hTT__cHtmlSelect(l_storeSelect, StoreFrontsHelper__sget_CLASS(), StoreFrontsHelper__sget_TEXT());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_storeNamesVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_storeName := jcast_String(jm_get_1__hI__cBasicArrayList(l_storeNamesVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_addOption_1__hT__cHtmlSelect(l_storeSelect, l_storeName);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(l_success, jr_strO(l_storeSelect));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("generateSelect()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73361;
BEGIN
        jtbrk_N73361 := FALSE; jtcont_N73361 := FALSE; jres_N73361 := NIL;
        jtry_N73361(); jres_N73361 := jr_takeExc();
        IF jres_N73361 # NIL THEN
            jexc_N73361 := jr_excObj(jres_N73361);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73361) THEN
                l_e := jexc_N73361;
            l_error := jr_str("Failed to generate storefronts select");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(StoreFrontsHelper__uget_commonStrings(this.jself)), this.jself, jr_str("generateSelect()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73361);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_generateSelect_0__p_rT;

