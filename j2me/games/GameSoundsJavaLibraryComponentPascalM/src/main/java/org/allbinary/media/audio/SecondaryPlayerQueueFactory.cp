(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass SecondaryPlayerQueueFactory extends Object*)
TYPE
  SecondaryPlayerQueueFactory* = POINTER TO SecondaryPlayerQueueFactoryDesc;
  SecondaryPlayerQueueFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SecondaryPlayerQueueFactory__sinit: BOOLEAN;
  SecondaryPlayerQueueFactory__sv_SINGLETON*: Object;
PROCEDURE SecondaryPlayerQueueFactory__sget_SINGLETON*(): Object; BEGIN SecondaryPlayerQueueFactory__clinit(); RETURN SecondaryPlayerQueueFactory__sv_SINGLETON END SecondaryPlayerQueueFactory__sget_SINGLETON;
PROCEDURE SecondaryPlayerQueueFactory__sset_SINGLETON*(v: Object): Object; BEGIN SecondaryPlayerQueueFactory__clinit(); SecondaryPlayerQueueFactory__sv_SINGLETON := v; RETURN v END SecondaryPlayerQueueFactory__sset_SINGLETON;
PROCEDURE SecondaryPlayerQueueFactory__clinit*();
BEGIN
    IF SecondaryPlayerQueueFactory__sinit THEN RETURN END;
    SecondaryPlayerQueueFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SecondaryPlayerQueueFactory__sv_SINGLETON := PlayerQueue__new_1__hI(4);
    IF jr_exc # NIL THEN RETURN END;
END SecondaryPlayerQueueFactory__clinit;
PROCEDURE SecondaryPlayerQueueFactory__initFields*(this: SecondaryPlayerQueueFactory);
BEGIN
END SecondaryPlayerQueueFactory__initFields;
PROCEDURE SecondaryPlayerQueueFactory__init_0__p*(this: SecondaryPlayerQueueFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SecondaryPlayerQueueFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SecondaryPlayerQueueFactory__init_0__p;
PROCEDURE SecondaryPlayerQueueFactory__new_0__p*(): Object;
  VAR this: SecondaryPlayerQueueFactory;
BEGIN
    SecondaryPlayerQueueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SecondaryPlayerQueueFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SecondaryPlayerQueueFactory__new_0__p;
PROCEDURE SecondaryPlayerQueueFactory__s_getInstance_0__p*(): Object;
BEGIN
    SecondaryPlayerQueueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SecondaryPlayerQueueFactory__sget_SINGLETON();
    RETURN NIL;
END SecondaryPlayerQueueFactory__s_getInstance_0__p;

