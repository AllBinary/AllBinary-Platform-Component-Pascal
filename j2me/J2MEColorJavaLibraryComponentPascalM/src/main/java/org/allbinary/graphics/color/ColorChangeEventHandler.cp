(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorChangeEventHandler extends BasicEventHandler*)
TYPE
  ColorChangeEventHandler* = POINTER TO ColorChangeEventHandlerDesc;
  ColorChangeEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  ColorChangeEventHandler__sinit: BOOLEAN;
  ColorChangeEventHandler__sv_eventHandler*: Object;
PROCEDURE ColorChangeEventHandler__sget_eventHandler*(): Object; BEGIN ColorChangeEventHandler__clinit(); RETURN ColorChangeEventHandler__sv_eventHandler END ColorChangeEventHandler__sget_eventHandler;
PROCEDURE ColorChangeEventHandler__sset_eventHandler*(v: Object): Object; BEGIN ColorChangeEventHandler__clinit(); ColorChangeEventHandler__sv_eventHandler := v; RETURN v END ColorChangeEventHandler__sset_eventHandler;
PROCEDURE ColorChangeEventHandler__clinit*();
BEGIN
    IF ColorChangeEventHandler__sinit THEN RETURN END;
    ColorChangeEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorChangeEventHandler__sv_eventHandler := ColorChangeEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ColorChangeEventHandler__clinit;
PROCEDURE ColorChangeEventHandler__initFields*(this: ColorChangeEventHandler);
BEGIN
END ColorChangeEventHandler__initFields;
PROCEDURE ColorChangeEventHandler__init_0__p*(this: ColorChangeEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorChangeEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorChangeEventHandler__init_0__p;
PROCEDURE ColorChangeEventHandler__new_0__p*(): Object;
  VAR this: ColorChangeEventHandler;
BEGIN
    ColorChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorChangeEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorChangeEventHandler__new_0__p;
PROCEDURE ColorChangeEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    ColorChangeEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ColorChangeEventHandler__sget_eventHandler();
    RETURN NIL;
END ColorChangeEventHandler__s_getInstance_0__p;

