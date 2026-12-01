(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.role*)

(*jclass UserRoleB extends UserRole*)
TYPE
  UserRoleB* = POINTER TO UserRoleBDesc;
  UserRoleBDesc* = EXTENSIBLE RECORD (UserRoleDesc)
  END;
VAR
  UserRoleB__sinit: BOOLEAN;
  UserRoleB__sv_roleVector*: Object;
PROCEDURE UserRoleB__sget_roleVector*(): Object; BEGIN UserRoleB__clinit(); RETURN UserRoleB__sv_roleVector END UserRoleB__sget_roleVector;
PROCEDURE UserRoleB__sset_roleVector*(v: Object): Object; BEGIN UserRoleB__clinit(); UserRoleB__sv_roleVector := v; RETURN v END UserRoleB__sset_roleVector;
PROCEDURE UserRoleB__clinit*();
BEGIN
    IF UserRoleB__sinit THEN RETURN END;
    UserRoleB__sinit := TRUE;
    UserRole__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UserRoleB__sv_roleVector := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserRoleB__clinit;
PROCEDURE UserRoleB__initFields*(this: UserRoleB);
BEGIN
END UserRoleB__initFields;
PROCEDURE UserRoleB__init_2__pOO*(this: UserRoleB; l_aBasicUserRole: Object; l_aUserFactoryInterface: Object);
BEGIN
        UserRole__init_2__hOO(this, l_aBasicUserRole, l_aUserFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        UserRoleB__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(UserRoleB__sget_roleVector(), this);
        IF jr_exc # NIL THEN RETURN END;
END UserRoleB__init_2__pOO;
PROCEDURE UserRoleB__new_2__pOO*(l_aBasicUserRole: Object; l_aUserFactoryInterface: Object): Object;
  VAR this: UserRoleB;
BEGIN
    UserRoleB__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserRoleB__init_2__pOO(this, l_aBasicUserRole, l_aUserFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserRoleB__new_2__pOO;
PROCEDURE UserRoleB__s_getRole_1__pT*(l_role: Object): Object;
  VAR
    l_roleVector: Object;
    l_size: INTEGER;
    l_userRole: Object;
    l_index: INTEGER;
BEGIN
    UserRoleB__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        UserRoleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_role)) THEN
            l_roleVector := UserRoleB__s_getAll_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jm_size_0__h__cBasicArrayList(l_roleVector);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_userRole := jcast_UserRole(jm_get_1__hI__cBasicArrayList(l_roleVector, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_compareTo_1__hT__cString(l_role, jm_toString_0__h__cUserRole(l_userRole)) = 0) THEN
                    RETURN l_userRole;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(jr_concat(jr_str("Unable to get role - Unknown Role = "), l_role)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END UserRoleB__s_getRole_1__pT;
PROCEDURE UserRoleB__s_getAll_0__p*(): Object;
BEGIN
    UserRoleB__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        UserRoleFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UserRoleB__sget_roleVector();
    RETURN NIL;
END UserRoleB__s_getAll_0__p;

