(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass MidletFactoryInterface extends Object*)
TYPE
  MidletFactoryInterface* = POINTER TO MidletFactoryInterfaceDesc;
  MidletFactoryInterfaceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MidletFactoryInterface__sinit: BOOLEAN;
PROCEDURE MidletFactoryInterface__clinit*();
BEGIN
    IF MidletFactoryInterface__sinit THEN RETURN END;
    MidletFactoryInterface__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MidletFactoryInterface__clinit;
PROCEDURE MidletFactoryInterface__initFields*(this: MidletFactoryInterface);
BEGIN
END MidletFactoryInterface__initFields;
PROCEDURE MidletFactoryInterface__init_0__p*(this: MidletFactoryInterface);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletFactoryInterface__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MidletFactoryInterface__init_0__p;
PROCEDURE MidletFactoryInterface__new_0__p*(): Object;
  VAR this: MidletFactoryInterface;
BEGIN
    MidletFactoryInterface__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletFactoryInterface__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletFactoryInterface__new_0__p;
PROCEDURE (VAR this: MidletFactoryInterfaceDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AllBinaryMidlet__s_getNullInstance_0__h();
    RETURN NIL;
END m_getInstance_0__p_rO;

