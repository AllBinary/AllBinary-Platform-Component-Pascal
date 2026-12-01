(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.modules*)

(*jclass UserFactory extends Object implements UserFactoryInterface*)
TYPE
  UserFactory* = POINTER TO UserFactoryDesc;
  UserFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserFactory__sinit: BOOLEAN;
PROCEDURE UserFactory__clinit*();
BEGIN
    IF UserFactory__sinit THEN RETURN END;
    UserFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserFactory__clinit;
PROCEDURE UserFactory__initFields*(this: UserFactory);
BEGIN
END UserFactory__initFields;
PROCEDURE UserFactory__init_0__p*(this: UserFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserFactory__init_0__p;
PROCEDURE UserFactory__new_0__p*(): Object;
  VAR this: UserFactory;
BEGIN
    UserFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserFactory__new_0__p;
PROCEDURE (VAR this: UserFactoryDesc) m_getInstance_1__pO_rO*(l_hashMap: Object): Object, EXTENSIBLE;
BEGIN
        RETURN User__new_1__hO(l_hashMap);
    RETURN NIL;
END m_getInstance_1__pO_rO;

