(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass AnimationEventHandler extends BasicEventHandler*)
TYPE
  AnimationEventHandler* = POINTER TO AnimationEventHandlerDesc;
  AnimationEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  AnimationEventHandler__sinit: BOOLEAN;
  AnimationEventHandler__sv_eventHandler*: Object;
PROCEDURE AnimationEventHandler__sget_eventHandler*(): Object; BEGIN AnimationEventHandler__clinit(); RETURN AnimationEventHandler__sv_eventHandler END AnimationEventHandler__sget_eventHandler;
PROCEDURE AnimationEventHandler__sset_eventHandler*(v: Object): Object; BEGIN AnimationEventHandler__clinit(); AnimationEventHandler__sv_eventHandler := v; RETURN v END AnimationEventHandler__sset_eventHandler;
PROCEDURE AnimationEventHandler__clinit*();
BEGIN
    IF AnimationEventHandler__sinit THEN RETURN END;
    AnimationEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnimationEventHandler__sv_eventHandler := AnimationEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationEventHandler__clinit;
PROCEDURE AnimationEventHandler__initFields*(this: AnimationEventHandler);
BEGIN
END AnimationEventHandler__initFields;
PROCEDURE AnimationEventHandler__init_0__p*(this: AnimationEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationEventHandler__init_0__p;
PROCEDURE AnimationEventHandler__new_0__p*(): Object;
  VAR this: AnimationEventHandler;
BEGIN
    AnimationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationEventHandler__new_0__p;
PROCEDURE AnimationEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    AnimationEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnimationEventHandler__sget_eventHandler();
    RETURN NIL;
END AnimationEventHandler__s_getInstance_0__p;

