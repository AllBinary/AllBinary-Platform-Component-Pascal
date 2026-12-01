(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.event*)

(*jclass NullEventListener extends Object implements EventListenerInterface*)
TYPE
  NullEventListener* = POINTER TO NullEventListenerDesc;
  NullEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullEventListener__sinit: BOOLEAN;
  NullEventListener__sv_NULL_EVENT_LISTENER*: Object;
PROCEDURE NullEventListener__sget_NULL_EVENT_LISTENER*(): Object; BEGIN NullEventListener__clinit(); RETURN NullEventListener__sv_NULL_EVENT_LISTENER END NullEventListener__sget_NULL_EVENT_LISTENER;
PROCEDURE NullEventListener__sset_NULL_EVENT_LISTENER*(v: Object): Object; BEGIN NullEventListener__clinit(); NullEventListener__sv_NULL_EVENT_LISTENER := v; RETURN v END NullEventListener__sset_NULL_EVENT_LISTENER;
PROCEDURE NullEventListener__clinit*();
BEGIN
    IF NullEventListener__sinit THEN RETURN END;
    NullEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullEventListener__sv_NULL_EVENT_LISTENER := NullEventListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullEventListener__clinit;
PROCEDURE NullEventListener__initFields*(this: NullEventListener);
BEGIN
END NullEventListener__initFields;
PROCEDURE NullEventListener__init_0__p*(this: NullEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullEventListener__init_0__p;
PROCEDURE NullEventListener__new_0__p*(): Object;
  VAR this: NullEventListener;
BEGIN
    NullEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullEventListener__new_0__p;
PROCEDURE (VAR this: NullEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;

