(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass BasicUserRole extends Object implements Serializable*)
TYPE
  BasicUserRole* = POINTER TO BasicUserRoleDesc;
  BasicUserRoleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_m_int_RoleId*: INTEGER;
    f_role*: Object;
    f_displayValue*: Object;
    f_sessionTimeout*: LONGINT;
    f_sessionInactivityTimeout*: LONGINT;
  END;
VAR
  BasicUserRole__sinit: BOOLEAN;
PROCEDURE BasicUserRole__clinit*();
BEGIN
    IF BasicUserRole__sinit THEN RETURN END;
    BasicUserRole__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicUserRole__clinit;
PROCEDURE BasicUserRole__initFields*(this: BasicUserRole);
BEGIN
END BasicUserRole__initFields;
PROCEDURE BasicUserRole__init_4__pTIJJ*(this: BasicUserRole; l_aRole: Object; l_a_int_RoleId: INTEGER; l_aSessionTimeout: LONGINT; l_aSessionInactivityTimeout: LONGINT);
BEGIN
        BasicUserRole__init_5__hTTIJJ(this, l_aRole, l_aRole, l_a_int_RoleId, l_aSessionTimeout, l_aSessionInactivityTimeout);
        IF jr_exc # NIL THEN RETURN END;
END BasicUserRole__init_4__pTIJJ;
PROCEDURE BasicUserRole__new_4__pTIJJ*(l_aRole: Object; l_a_int_RoleId: INTEGER; l_aSessionTimeout: LONGINT; l_aSessionInactivityTimeout: LONGINT): Object;
  VAR this: BasicUserRole;
BEGIN
    BasicUserRole__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicUserRole__init_4__pTIJJ(this, l_aRole, l_a_int_RoleId, l_aSessionTimeout, l_aSessionInactivityTimeout);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicUserRole__new_4__pTIJJ;
PROCEDURE BasicUserRole__init_5__pTTIJJ*(this: BasicUserRole; l_aRole: Object; l_aDisplayValue: Object; l_a_int_RoleId: INTEGER; l_aSessionTimeout: LONGINT; l_aSessionInactivityTimeout: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicUserRole__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_m_int_RoleId := l_a_int_RoleId;
        this.f_role := l_aRole;
        this.f_displayValue := l_aDisplayValue;
        this.f_sessionTimeout := l_aSessionTimeout;
        this.f_sessionInactivityTimeout := l_aSessionInactivityTimeout;
        jm_add_1__hO__cBasicArrayList(jgetf_roleVector__cBasicUserRoles(BasicUserRoles__s_getInstance_0__h()), this);
        IF jr_exc # NIL THEN RETURN END;
END BasicUserRole__init_5__pTTIJJ;
PROCEDURE BasicUserRole__new_5__pTTIJJ*(l_aRole: Object; l_aDisplayValue: Object; l_a_int_RoleId: INTEGER; l_aSessionTimeout: LONGINT; l_aSessionInactivityTimeout: LONGINT): Object;
  VAR this: BasicUserRole;
BEGIN
    BasicUserRole__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicUserRole__init_5__pTTIJJ(this, l_aRole, l_aDisplayValue, l_a_int_RoleId, l_aSessionTimeout, l_aSessionInactivityTimeout);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicUserRole__new_5__pTTIJJ;
PROCEDURE (VAR this: BasicUserRoleDesc) m_getRoleId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_m_int_RoleId;
    RETURN 0;
END m_getRoleId_0__p_rI;
PROCEDURE (VAR this: BasicUserRoleDesc) m_getRole_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_role;
    RETURN NIL;
END m_getRole_0__p_rT;
PROCEDURE (VAR this: BasicUserRoleDesc) m_getSessionTimeout_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_sessionTimeout;
    RETURN 0;
END m_getSessionTimeout_0__p_rJ;
PROCEDURE (VAR this: BasicUserRoleDesc) m_getSessionInactivityTimeout_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_sessionInactivityTimeout;
    RETURN 0;
END m_getSessionInactivityTimeout_0__p_rJ;
PROCEDURE (VAR this: BasicUserRoleDesc) m_equals_1__pO_rZ*(l_basicUserRole: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (BasicUserRole__u_getRoleId_0__h(this.jself) = jm_getRoleId_0__h__cBasicUserRole(l_basicUserRole)) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_equals_1__pO_rZ;
PROCEDURE (VAR this: BasicUserRoleDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN BasicUserRole__u_getRole_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;

