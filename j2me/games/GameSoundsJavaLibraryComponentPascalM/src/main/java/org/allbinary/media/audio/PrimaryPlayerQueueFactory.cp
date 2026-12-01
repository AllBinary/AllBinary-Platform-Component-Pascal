(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass PrimaryPlayerQueueFactory extends Object*)
TYPE
  PrimaryPlayerQueueFactory* = POINTER TO PrimaryPlayerQueueFactoryDesc;
  PrimaryPlayerQueueFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PrimaryPlayerQueueFactory__sinit: BOOLEAN;
  PrimaryPlayerQueueFactory__sv_SINGLETON*: Object;
PROCEDURE PrimaryPlayerQueueFactory__sget_SINGLETON*(): Object; BEGIN PrimaryPlayerQueueFactory__clinit(); RETURN PrimaryPlayerQueueFactory__sv_SINGLETON END PrimaryPlayerQueueFactory__sget_SINGLETON;
PROCEDURE PrimaryPlayerQueueFactory__sset_SINGLETON*(v: Object): Object; BEGIN PrimaryPlayerQueueFactory__clinit(); PrimaryPlayerQueueFactory__sv_SINGLETON := v; RETURN v END PrimaryPlayerQueueFactory__sset_SINGLETON;
PROCEDURE PrimaryPlayerQueueFactory__clinit*();
BEGIN
    IF PrimaryPlayerQueueFactory__sinit THEN RETURN END;
    PrimaryPlayerQueueFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PrimaryPlayerQueueFactory__sv_SINGLETON := PlayerQueue__new_1__hI(4);
    IF jr_exc # NIL THEN RETURN END;
END PrimaryPlayerQueueFactory__clinit;
PROCEDURE PrimaryPlayerQueueFactory__initFields*(this: PrimaryPlayerQueueFactory);
BEGIN
END PrimaryPlayerQueueFactory__initFields;
PROCEDURE PrimaryPlayerQueueFactory__init_0__p*(this: PrimaryPlayerQueueFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrimaryPlayerQueueFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PrimaryPlayerQueueFactory__init_0__p;
PROCEDURE PrimaryPlayerQueueFactory__new_0__p*(): Object;
  VAR this: PrimaryPlayerQueueFactory;
BEGIN
    PrimaryPlayerQueueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimaryPlayerQueueFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimaryPlayerQueueFactory__new_0__p;
PROCEDURE PrimaryPlayerQueueFactory__s_getInstance_0__p*(): Object;
BEGIN
    PrimaryPlayerQueueFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PrimaryPlayerQueueFactory__sget_SINGLETON();
    RETURN NIL;
END PrimaryPlayerQueueFactory__s_getInstance_0__p;

