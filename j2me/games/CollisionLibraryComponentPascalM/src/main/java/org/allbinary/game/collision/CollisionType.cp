(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollisionType extends Object*)
TYPE
  CollisionType* = POINTER TO CollisionTypeDesc;
  CollisionTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
  END;
VAR
  CollisionType__sinit: BOOLEAN;
PROCEDURE CollisionType__clinit*();
BEGIN
    IF CollisionType__sinit THEN RETURN END;
    CollisionType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollisionType__clinit;
PROCEDURE CollisionType__initFields*(this: CollisionType);
BEGIN
END CollisionType__initFields;
PROCEDURE CollisionType__init_1__pT*(this: CollisionType; l_name: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollisionType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
END CollisionType__init_1__pT;
PROCEDURE CollisionType__new_1__pT*(l_name: Object): Object;
  VAR this: CollisionType;
BEGIN
    CollisionType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollisionType__init_1__pT(this, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollisionType__new_1__pT;
PROCEDURE (VAR this: CollisionTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_toString_0__p_rT;

