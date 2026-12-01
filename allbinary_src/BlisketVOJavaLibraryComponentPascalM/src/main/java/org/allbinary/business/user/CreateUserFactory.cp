(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user*)

(*jclass CreateUserFactory extends Object*)
TYPE
  CreateUserFactory* = POINTER TO CreateUserFactoryDesc;
  CreateUserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CreateUserFactory__sinit: BOOLEAN;
PROCEDURE CreateUserFactory__clinit*();
BEGIN
    IF CreateUserFactory__sinit THEN RETURN END;
    CreateUserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CreateUserFactory__clinit;
PROCEDURE CreateUserFactory__initFields*(this: CreateUserFactory);
BEGIN
END CreateUserFactory__initFields;
PROCEDURE CreateUserFactory__init_0__p*(this: CreateUserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CreateUserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CreateUserFactory__init_0__p;
PROCEDURE CreateUserFactory__new_0__p*(): Object;
  VAR this: CreateUserFactory;
BEGIN
    CreateUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CreateUserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CreateUserFactory__new_0__p;
PROCEDURE CreateUserFactory__s_getInstance_1__pO*(l_hashMap: Object): Object;
  VAR
    l_roleString: Object;
    l_role: Object;
BEGIN
    CreateUserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_hashMap # NIL) THEN
            l_roleString := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jm_toString_0__h__cString(UserRoleData__sget_NAME())));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_roleString)) THEN
                l_role := UserRoleB__s_getRole_1__hT(l_roleString);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN jm_getInstance_1__hO__cUserFactoryInterface(jm_getUserFactory_0__h__cUserRole(l_role), l_hashMap);
            ELSE
                jr_throw(Exception__new_1__hT(jr_str("No Role Specified")));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Null HashMap")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END CreateUserFactory__s_getInstance_1__pO;

