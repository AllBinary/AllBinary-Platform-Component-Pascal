(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass ResourceInitialization extends Init*)
TYPE
  ResourceInitialization* = POINTER TO ResourceInitializationDesc;
  ResourceInitializationDesc* = EXTENSIBLE RECORD (InitDesc)
  END;
VAR
  ResourceInitialization__sinit: BOOLEAN;
PROCEDURE ResourceInitialization__clinit*();
BEGIN
    IF ResourceInitialization__sinit THEN RETURN END;
    ResourceInitialization__sinit := TRUE;
    Init__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResourceInitialization__clinit;
PROCEDURE ResourceInitialization__initFields*(this: ResourceInitialization);
BEGIN
END ResourceInitialization__initFields;
PROCEDURE ResourceInitialization__init_0__p*(this: ResourceInitialization);
BEGIN
    Init__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResourceInitialization__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResourceInitialization__init_0__p;
PROCEDURE ResourceInitialization__new_0__p*(): Object;
  VAR this: ResourceInitialization;
BEGIN
    ResourceInitialization__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceInitialization__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceInitialization__new_0__p;

