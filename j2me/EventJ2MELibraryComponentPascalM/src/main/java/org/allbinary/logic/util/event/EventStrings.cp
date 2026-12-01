(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event*)

(*jclass EventStrings extends Object*)
TYPE
  EventStrings* = POINTER TO EventStringsDesc;
  EventStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PERFORMANCE_MESSAGE*: Object;
    f_TOTAL_LISTENERS*: Object;
    f_LISTENER_LABEL*: Object;
    f_FIRE_EVENT*: Object;
  END;
VAR
  EventStrings__sinit: BOOLEAN;
  EventStrings__sv_instance*: Object;
PROCEDURE EventStrings__sget_instance*(): Object; BEGIN EventStrings__clinit(); RETURN EventStrings__sv_instance END EventStrings__sget_instance;
PROCEDURE EventStrings__sset_instance*(v: Object): Object; BEGIN EventStrings__clinit(); EventStrings__sv_instance := v; RETURN v END EventStrings__sset_instance;
PROCEDURE EventStrings__clinit*();
BEGIN
    IF EventStrings__sinit THEN RETURN END;
    EventStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    EventStrings__sv_instance := EventStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EventStrings__clinit;
PROCEDURE EventStrings__initFields*(this: EventStrings);
BEGIN
    this.f_PERFORMANCE_MESSAGE := jr_str("Use Custom onEvent Methods for needed optimization");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL_LISTENERS := jr_str("Total Listeners: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LISTENER_LABEL := jr_str(" Listener: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FIRE_EVENT := jr_str("fireEvent");
    IF jr_exc # NIL THEN RETURN END;
END EventStrings__initFields;
PROCEDURE EventStrings__init_0__p*(this: EventStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EventStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END EventStrings__init_0__p;
PROCEDURE EventStrings__new_0__p*(): Object;
  VAR this: EventStrings;
BEGIN
    EventStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EventStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EventStrings__new_0__p;
PROCEDURE EventStrings__s_getInstance_0__p*(): Object;
BEGIN
    EventStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN EventStrings__sget_instance();
    RETURN NIL;
END EventStrings__s_getInstance_0__p;

