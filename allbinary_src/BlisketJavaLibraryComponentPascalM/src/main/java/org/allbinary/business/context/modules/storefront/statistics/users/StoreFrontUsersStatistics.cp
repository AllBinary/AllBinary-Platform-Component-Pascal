(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.context.modules.storefront.statistics.users*)

(*jclass StoreFrontUsersStatistics extends Object implements StoreFrontUsersStatisticsInterface*)
TYPE
  StoreFrontUsersStatistics* = POINTER TO StoreFrontUsersStatisticsDesc;
  StoreFrontUsersStatisticsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_totalNumberOfUsers*: Object;
    f_totalUsersByRoleHashMap*: Object;
  END;
VAR
  StoreFrontUsersStatistics__sinit: BOOLEAN;
PROCEDURE StoreFrontUsersStatistics__clinit*();
BEGIN
    IF StoreFrontUsersStatistics__sinit THEN RETURN END;
    StoreFrontUsersStatistics__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatistics__clinit;
PROCEDURE StoreFrontUsersStatistics__initFields*(this: StoreFrontUsersStatistics);
BEGIN
END StoreFrontUsersStatistics__initFields;
PROCEDURE StoreFrontUsersStatistics__init_1__pO*(this: StoreFrontUsersStatistics; l_storeFrontInterface: Object);
  VAR
    l_userEntityInterface: Object;
    l_userVector: Object;
    l_size: INTEGER;
    l_userInterface: Object;
    l_nextUserRole: Object;
    l_currentNumberOfUsersForRole: Object;
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontUsersStatistics__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_totalUsersByRoleHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_userEntityInterface := UserEntityFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_userVector := jm_getCustomers_0__h__cUserEntityInterface(l_userEntityInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalNumberOfUsers := Long__new_1__hI(jm_size_0__h__cBasicArrayList(l_userVector));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_userVector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_userInterface := jcast_UserInterface(jm_get_1__hI__cBasicArrayList(l_userVector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_nextUserRole := jm_getRole_0__h__cUserInterface(l_userInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_currentNumberOfUsersForRole := StoreFrontUsersStatistics__u_getNewTotal_1__hO(this, l_nextUserRole);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hOO__cHashMap(this.f_totalUsersByRoleHashMap, l_nextUserRole, l_currentNumberOfUsersForRole);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END StoreFrontUsersStatistics__init_1__pO;
PROCEDURE StoreFrontUsersStatistics__new_1__pO*(l_storeFrontInterface: Object): Object;
  VAR this: StoreFrontUsersStatistics;
BEGIN
    StoreFrontUsersStatistics__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontUsersStatistics__init_1__pO(this, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontUsersStatistics__new_1__pO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_getNewTotal_1__pO_rO*(l_userRole: Object): Object, EXTENSIBLE;
  VAR
    l_numberOfUsersForRoleLong: Object;
BEGIN
        l_numberOfUsersForRoleLong := jcast_Long(jm_get_1__hO__cHashMap(this.f_totalUsersByRoleHashMap, l_userRole));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_numberOfUsersForRoleLong = NIL) THEN
            l_numberOfUsersForRoleLong := Long__new_1__hI(0);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Long__new_1__hJ((jm_longValue_0__h__cLong(l_numberOfUsersForRoleLong) + 1));
    RETURN NIL;
END m_getNewTotal_1__pO_rO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_getNumberOfUsers_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_totalNumberOfUsers;
    RETURN NIL;
END m_getNumberOfUsers_0__p_rO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_getNumberOfUsersByRole_1__pT_rO*(l_role: Object): Object, EXTENSIBLE;
  VAR
    l_totalForRole: Object;
BEGIN
        l_totalForRole := jcast_Long(jm_get_1__hT__cHashMap(this.f_totalUsersByRoleHashMap, l_role));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_totalForRole;
    RETURN NIL;
END m_getNumberOfUsersByRole_1__pT_rO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_setOfUserRoles: Object;
    l_nextUserRole: Object;
    l_userRoleArray: JObjArray;
    l_size: INTEGER;
    l_totalForRole: Object;
    l_index: INTEGER;
BEGIN
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NUMBEROFUSERS__cStoreFrontUsersStatisticsData(StoreFrontUsersStatisticsData__s_getInstance_0__h()), jm_toString_0__h__cLong(StoreFrontUsersStatistics__u_getNumberOfUsers_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_setOfUserRoles := jm_keySet_0__h__cHashMap(this.f_totalUsersByRoleHashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_userRoleArray := jm_toArray_0__h__cSet(l_setOfUserRoles);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_userRoleArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextUserRole := jcast_UserRole(l_userRoleArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_totalForRole := jcast_Long(jm_get_1__hO__cHashMap(this.f_totalUsersByRoleHashMap, l_nextUserRole));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hTT__cHashMap(l_hashMap, jm_toString_0__h__cUserRole(l_nextUserRole), jm_toString_0__h__cLong(l_totalForRole));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: StoreFrontUsersStatisticsDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getKey_0__p_rO;

