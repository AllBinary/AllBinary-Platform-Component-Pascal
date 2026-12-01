(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.debug*)

(*jclass DebugFactory extends Object*)
TYPE
  DebugFactory* = POINTER TO DebugFactoryDesc;
  DebugFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DebugFactory__sinit: BOOLEAN;
PROCEDURE DebugFactory__clinit*();
BEGIN
    IF DebugFactory__sinit THEN RETURN END;
    DebugFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DebugFactory__clinit;
PROCEDURE DebugFactory__initFields*(this: DebugFactory);
BEGIN
END DebugFactory__initFields;
PROCEDURE DebugFactory__init_0__p*(this: DebugFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DebugFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DebugFactory__init_0__p;
PROCEDURE DebugFactory__new_0__p*(): Object;
  VAR this: DebugFactory;
BEGIN
    DebugFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DebugFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DebugFactory__new_0__p;
PROCEDURE DebugFactory__s_getInstance_0__p*(): Object;
BEGIN
    DebugFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoDebug__s_getInstance_0__h();
    RETURN NIL;
END DebugFactory__s_getInstance_0__p;

