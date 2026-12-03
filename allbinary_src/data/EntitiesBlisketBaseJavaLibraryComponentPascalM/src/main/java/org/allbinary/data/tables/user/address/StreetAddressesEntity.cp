(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tables.user.address*)

(*jclass StreetAddressesEntity extends AbSqlBean implements StreetAddressesEntityInterface*)
TYPE
  StreetAddressesEntity* = POINTER TO StreetAddressesEntityDesc;
  StreetAddressesEntityDesc* = EXTENSIBLE RECORD (AbSqlBeanDesc)
    f_logUtil*: Object;
    f_userName*: Object;
  END;
VAR
  StreetAddressesEntity__sinit: BOOLEAN;
PROCEDURE StreetAddressesEntity__clinit*();
BEGIN
    IF StreetAddressesEntity__sinit THEN RETURN END;
    StreetAddressesEntity__sinit := TRUE;
    AbSqlBean__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StreetAddressesEntity__clinit;
PROCEDURE StreetAddressesEntity__initFields*(this: StreetAddressesEntity);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StreetAddressesEntity__initFields;
PROCEDURE StreetAddressesEntity__init_0__p*(this: StreetAddressesEntity);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StreetAddressesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StreetAddressesEntity__init_0__p;
PROCEDURE StreetAddressesEntity__new_0__p*(): Object;
  VAR this: StreetAddressesEntity;
BEGIN
    StreetAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddressesEntity__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddressesEntity__new_0__p;
PROCEDURE StreetAddressesEntity__init_1__pT*(this: StreetAddressesEntity; l_userName: Object);
BEGIN
        AbSqlBean__init_1__hO(this, UserDbInitInfo__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        StreetAddressesEntity__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userName := l_userName;
END StreetAddressesEntity__init_1__pT;
PROCEDURE StreetAddressesEntity__new_1__pT*(l_userName: Object): Object;
  VAR this: StreetAddressesEntity;
BEGIN
    StreetAddressesEntity__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StreetAddressesEntity__init_1__pT(this, l_userName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StreetAddressesEntity__new_1__pT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_remove_1__pO_rV*(l_index: Object), EXTENSIBLE;
  VAR
    l_whereHashMap: Object;
    l_e: Object;
    jres_N76460: Object;
    jexc_N76460: Object;
    jtbrk_N76460: BOOLEAN;
    jtcont_N76460: BOOLEAN;
  PROCEDURE jtry_N76460();
  BEGIN
            l_whereHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereHashMap, StreetAddressData__sget_ID(), jcast_String(jm_toString_0__h__cInteger(l_index)));
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__super_deleteWhere_1__hO(this.jself, l_whereHashMap);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76460;
BEGIN
        jtbrk_N76460 := FALSE; jtcont_N76460 := FALSE; jres_N76460 := NIL;
        jtry_N76460(); jres_N76460 := jr_takeExc();
        IF jres_N76460 # NIL THEN
            jexc_N76460 := jr_excObj(jres_N76460);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76460) THEN
                l_e := jexc_N76460;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("remove"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76460);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_add_1__pO_rV*(l_address: Object), EXTENSIBLE;
BEGIN
        StreetAddressesEntity__u_add_2__hOT(this.jself, l_address, jgetf_INTEGER_MAX_VALUE_STRING__cTableDataFactory(TableDataFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_add_2__pOT_rV*(l_address: Object; l_index: Object), EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
    l_e: Object;
    jres_N77072: Object;
    jexc_N77072: Object;
    jtbrk_N77072: BOOLEAN;
    jtcont_N77072: BOOLEAN;
  PROCEDURE jtry_N77072();
  BEGIN
            l_values := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_index);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getName_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getStreet_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getCity_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getState_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getCode_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, jm_getCountry_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hT__cBasicArrayList(l_values, l_time);
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__super_insert_1__hO(this.jself, l_values);
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__u_setDefault_1__hO(this.jself, StreetAddressesEntity__u_getLastId_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77072;
BEGIN
        jtbrk_N77072 := FALSE; jtcont_N77072 := FALSE; jres_N77072 := NIL;
        jtry_N77072(); jres_N77072 := jr_takeExc();
        IF jres_N77072 # NIL THEN
            jexc_N77072 := jr_excObj(jres_N77072);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77072) THEN
                l_e := jexc_N77072;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77072);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_2__pOT_rV;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_update_1__pO_rV*(l_address: Object), EXTENSIBLE;
  VAR
    l_addressHashMap: Object;
    l_whereKeyValuePairs: Object;
    l_e: Object;
    jres_N78004: Object;
    jexc_N78004: Object;
    jtbrk_N78004: BOOLEAN;
    jtcont_N78004: BOOLEAN;
  PROCEDURE jtry_N78004();
  BEGIN
            l_addressHashMap := jm_toHashMap_0__h__cStreetAddress(l_address);
            IF jr_exc # NIL THEN RETURN END;
            l_whereKeyValuePairs := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyValuePairs, StreetAddressData__sget_ID(), jm_getId_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyValuePairs, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyValuePairs, l_addressHashMap);
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__u_setDefault_1__hT(this.jself, jm_getId_0__h__cStreetAddress(l_address));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78004;
BEGIN
        jtbrk_N78004 := FALSE; jtcont_N78004 := FALSE; jres_N78004 := NIL;
        jtry_N78004(); jres_N78004 := jr_takeExc();
        IF jres_N78004 # NIL THEN
            jexc_N78004 := jr_excObj(jres_N78004);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78004) THEN
                l_e := jexc_N78004;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("add"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78004);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_getLastId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StreetAddressesEntity__super_getLargestIntegerInColumnWhere_3__hTTT(this.jself, StreetAddressData__sget_ID(), UserData__sget_USERNAME(), StreetAddressesEntity__uget_userName(this.jself));
    RETURN NIL;
END m_getLastId_0__p_rT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_streetAddressVector: Object;
    l_keyAndValue: Object;
    l_addressList: Object;
    l_size: INTEGER;
    l_addressHashMap: Object;
    l_streetAddress: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78686: Object;
    jexc_N78686: Object;
    jtbrk_N78686: BOOLEAN;
    jtcont_N78686: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78686();
  BEGIN
            l_streetAddressVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_keyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_addressList := StreetAddressesEntity__super_getRows_1__hO(this.jself, l_keyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_addressList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_addressHashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_addressList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_streetAddress := StreetAddress__new_1__hO(l_addressHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_streetAddress # NIL) THEN
                    jm_add_1__hO__cBasicArrayList(l_streetAddressVector, l_streetAddress);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_streetAddressVector; jret := TRUE; RETURN;
  END jtry_N78686;
BEGIN
        jtbrk_N78686 := FALSE; jtcont_N78686 := FALSE; jres_N78686 := NIL;
        jtry_N78686(); jres_N78686 := jr_takeExc();
        IF jres_N78686 # NIL THEN
            jexc_N78686 := jr_excObj(jres_N78686);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78686) THEN
                l_e := jexc_N78686;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N78686);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_get_1__pO_rO*(l_index: Object): Object, EXTENSIBLE;
  VAR
    l_keyAndValue: Object;
    l_addressHashMap: Object;
    l_e: Object;
    jres_N79401: Object;
    jexc_N79401: Object;
    jtbrk_N79401: BOOLEAN;
    jtcont_N79401: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79401();
  BEGIN
            l_keyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_keyAndValue, StreetAddressData__sget_ID(), jm_toString_0__h__cInteger(l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_addressHashMap := StreetAddressesEntity__super_getRow_1__hO(this.jself, l_keyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addressHashMap # NIL) THEN
                jretv := StreetAddress__new_1__hO(l_addressHashMap); jret := TRUE; RETURN;
            ELSE
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79401;
BEGIN
        jtbrk_N79401 := FALSE; jtcont_N79401 := FALSE; jres_N79401 := NIL;
        jtry_N79401(); jres_N79401 := jr_takeExc();
        IF jres_N79401 # NIL THEN
            jexc_N79401 := jr_excObj(jres_N79401);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79401) THEN
                l_e := jexc_N79401;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N79401);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_get_1__pO_rO;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_addressHashMap: Object;
    l_updateKeyAndValue: Object;
    l_streetAddress: Object;
    l_e: Object;
    jres_N79914: Object;
    jexc_N79914: Object;
    jtbrk_N79914: BOOLEAN;
    jtcont_N79914: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N79914();
  BEGIN
            l_addressHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_updateKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, StreetAddressData__sget_DEFAULT(), StreetAddressData__sget_DEFAULT());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_addressHashMap := StreetAddressesEntity__super_getRow_1__hO(this.jself, l_updateKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addressHashMap # NIL) THEN
                l_streetAddress := StreetAddress__new_1__hO(l_addressHashMap);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDefault"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_streetAddress; jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("No Default Address Found"), this.jself, jr_str("getDefault"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := NIL; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79914;
BEGIN
        jtbrk_N79914 := FALSE; jtcont_N79914 := FALSE; jres_N79914 := NIL;
        jtry_N79914(); jres_N79914 := jr_takeExc();
        IF jres_N79914 # NIL THEN
            jexc_N79914 := jr_excObj(jres_N79914);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N79914) THEN
                l_e := jexc_N79914;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getDefault"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N79914);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getDefault_0__p_rO;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_setDefault_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_updateKeyAndValue: Object;
    l_whereKeyAndValue: Object;
    l_streetAddress: Object;
    l_e: Object;
    jres_N80677: Object;
    jexc_N80677: Object;
    jtbrk_N80677: BOOLEAN;
    jtcont_N80677: BOOLEAN;
  PROCEDURE jtry_N80677();
  BEGIN
            l_updateKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_whereKeyAndValue := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, UserData__sget_USERNAME(), this.f_userName);
            IF jr_exc # NIL THEN RETURN END;
            l_streetAddress := StreetAddressesEntity__u_getDefault_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_streetAddress # NIL) THEN
                jm_put_2__hTT__cHashMap(l_updateKeyAndValue, StreetAddressData__sget_DEFAULT(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cHashMap(l_whereKeyAndValue, StreetAddressData__sget_ID(), jm_getId_0__h__cStreetAddress(l_streetAddress));
                IF jr_exc # NIL THEN RETURN END;
                StreetAddressesEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyAndValue, l_updateKeyAndValue);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_whereKeyAndValue, StreetAddressData__sget_ID(), l_value);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_updateKeyAndValue, StreetAddressData__sget_DEFAULT(), StreetAddressData__sget_DEFAULT());
            IF jr_exc # NIL THEN RETURN END;
            StreetAddressesEntity__super_updateWhere_2__hOO(this.jself, l_whereKeyAndValue, l_updateKeyAndValue);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_SUCCESS__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setDefault"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80677;
BEGIN
        jtbrk_N80677 := FALSE; jtcont_N80677 := FALSE; jres_N80677 := NIL;
        jtry_N80677(); jres_N80677 := jr_takeExc();
        IF jres_N80677 # NIL THEN
            jexc_N80677 := jr_excObj(jres_N80677);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80677) THEN
                l_e := jexc_N80677;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setShippingAddress"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80677);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setDefault_1__pT_rV;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_getUserName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userName;
    RETURN NIL;
END m_getUserName_0__p_rT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_createTableStatement_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_CREATE_TABLE__cSqlStrings(this.f_sqlStrings)), StreetAddressesEntity__u_getTableName_0__h(this.jself)), jgetf_START__cSqlStrings(this.f_sqlStrings)), StreetAddressData__sget_ID()), jgetf_MAX_BIG_INT_UNSIGNED_AUTO_INCREMENT_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), UserData__sget_USERNAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_DEFAULT()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_NAME()), jgetf_MAX_CHAR_COLUMN_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_STREET()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_CITY()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_STATE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_CODE()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), StreetAddressData__sget_COUNTRY()), jgetf_MAX_CHAR_COLUMN__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())), jgetf_MAX_BIG_INT_UNSIGNED_NOT_NULL__cSqlTypeStrings(this.f_sqlTypeStrings)), jgetf_PRIMARY_KEY__cSqlStrings(this.f_sqlStrings)), StreetAddressData__sget_ID()), jgetf_END__cSqlStrings(this.f_sqlStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_createTableStatement_0__p_rT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_createTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StreetAddressesEntity__super_createTable_1__hO(this.jself, StreetAddressesEntity__u_createTableStatement_0__h(this.jself));
    RETURN NIL;
END m_createTable_0__p_rT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StreetAddressesEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: StreetAddressesEntityDesc) m_dropTable_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN StreetAddressesEntity__super_dropTable_0__h(this.jself);
    RETURN NIL;
END m_dropTable_0__p_rT;

