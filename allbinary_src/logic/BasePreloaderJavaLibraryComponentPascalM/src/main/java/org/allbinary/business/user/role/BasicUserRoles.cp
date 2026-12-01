(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass BasicUserRoles extends Object*)
TYPE
  BasicUserRoles* = POINTER TO BasicUserRolesDesc;
  BasicUserRolesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_roleVector*: Object;
  END;
VAR
  BasicUserRoles__sinit: BOOLEAN;
  BasicUserRoles__sv_instance*: Object;
PROCEDURE BasicUserRoles__sget_instance*(): Object; BEGIN BasicUserRoles__clinit(); RETURN BasicUserRoles__sv_instance END BasicUserRoles__sget_instance;
PROCEDURE BasicUserRoles__sset_instance*(v: Object): Object; BEGIN BasicUserRoles__clinit(); BasicUserRoles__sv_instance := v; RETURN v END BasicUserRoles__sset_instance;
PROCEDURE BasicUserRoles__clinit*();
BEGIN
    IF BasicUserRoles__sinit THEN RETURN END;
    BasicUserRoles__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicUserRoles__sv_instance := BasicUserRoles__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRoles__clinit;
PROCEDURE BasicUserRoles__initFields*(this: BasicUserRoles);
BEGIN
    this.f_roleVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRoles__initFields;
PROCEDURE BasicUserRoles__init_0__p*(this: BasicUserRoles);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicUserRoles__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRoles__init_0__p;
PROCEDURE BasicUserRoles__new_0__p*(): Object;
  VAR this: BasicUserRoles;
BEGIN
    BasicUserRoles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicUserRoles__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicUserRoles__new_0__p;
PROCEDURE BasicUserRoles__s_getInstance_0__p*(): Object;
BEGIN
    BasicUserRoles__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicUserRoles__sget_instance();
    RETURN NIL;
END BasicUserRoles__s_getInstance_0__p;
PROCEDURE (VAR this: BasicUserRolesDesc) m_getRole_1__pT_rO*(l_role: Object): Object, EXTENSIBLE;
  VAR
    l_roleVector: Object;
    l_size: INTEGER;
    l_userRole: Object;
    l_index: INTEGER;
BEGIN
        l_roleVector := BasicUserRoles__u_getAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_roleVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_userRole := jcast_BasicUserRole(jm_get_1__hI__cBasicArrayList(l_roleVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(l_role, jm_toString_0__h__cBasicUserRole(l_userRole)) = 0) THEN
                RETURN l_userRole;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_str("Unable to get role - Unknown Role")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRole_1__pT_rO;
PROCEDURE (VAR this: BasicUserRolesDesc) m_getAll_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_roleVector;
    RETURN NIL;
END m_getAll_0__p_rO;

