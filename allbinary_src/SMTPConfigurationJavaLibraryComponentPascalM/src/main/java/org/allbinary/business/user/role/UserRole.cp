(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass UserRole extends Object implements Serializable*)
TYPE
  UserRole* = POINTER TO UserRoleDesc;
  UserRoleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicUserRole*: Object;
    f_userFactoryInterface*: Object;
  END;
VAR
  UserRole__sinit: BOOLEAN;
PROCEDURE UserRole__clinit*();
BEGIN
    IF UserRole__sinit THEN RETURN END;
    UserRole__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserRole__clinit;
PROCEDURE UserRole__initFields*(this: UserRole);
BEGIN
END UserRole__initFields;
PROCEDURE UserRole__init_2__pOO*(this: UserRole; l_aBasicUserRole: Object; l_aUserFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserRole__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicUserRole := l_aBasicUserRole;
        this.f_userFactoryInterface := l_aUserFactoryInterface;
END UserRole__init_2__pOO;
PROCEDURE UserRole__new_2__pOO*(l_aBasicUserRole: Object; l_aUserFactoryInterface: Object): Object;
  VAR this: UserRole;
BEGIN
    UserRole__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserRole__init_2__pOO(this, l_aBasicUserRole, l_aUserFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserRole__new_2__pOO;
PROCEDURE (VAR this: UserRoleDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cBasicUserRole(this.f_basicUserRole);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: UserRoleDesc) m_getBasicUserRole_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicUserRole;
    RETURN NIL;
END m_getBasicUserRole_0__p_rO;
PROCEDURE (VAR this: UserRoleDesc) m_getUserFactory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_userFactoryInterface;
    RETURN NIL;
END m_getUserFactory_0__p_rO;
PROCEDURE (VAR this: UserRoleDesc) m_getSessionTimeout_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getSessionTimeout_0__h__cBasicUserRole(this.f_basicUserRole);
    RETURN 0;
END m_getSessionTimeout_0__p_rJ;
PROCEDURE (VAR this: UserRoleDesc) m_getSessionInactivityTimeout_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN jm_getSessionInactivityTimeout_0__h__cBasicUserRole(this.f_basicUserRole);
    RETURN 0;
END m_getSessionInactivityTimeout_0__p_rJ;

