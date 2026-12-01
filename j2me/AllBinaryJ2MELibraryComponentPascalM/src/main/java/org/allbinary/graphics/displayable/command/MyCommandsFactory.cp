(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.command*)

(*jclass MyCommandsFactory extends Object*)
TYPE
  MyCommandsFactory* = POINTER TO MyCommandsFactoryDesc;
  MyCommandsFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NO_COMMAND*: Object;
    f_GAUGE_CHANGE*: Object;
    f_SET_DISPLAYABLE*: Object;
    f_PAUSE_COMMAND*: Object;
    f_RESUME_COMMAND*: Object;
  END;
VAR
  MyCommandsFactory__sinit: BOOLEAN;
  MyCommandsFactory__sv_instance*: Object;
PROCEDURE MyCommandsFactory__sget_instance*(): Object; BEGIN MyCommandsFactory__clinit(); RETURN MyCommandsFactory__sv_instance END MyCommandsFactory__sget_instance;
PROCEDURE MyCommandsFactory__sset_instance*(v: Object): Object; BEGIN MyCommandsFactory__clinit(); MyCommandsFactory__sv_instance := v; RETURN v END MyCommandsFactory__sset_instance;
PROCEDURE MyCommandsFactory__clinit*();
BEGIN
    IF MyCommandsFactory__sinit THEN RETURN END;
    MyCommandsFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MyCommandsFactory__sv_instance := MyCommandsFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyCommandsFactory__clinit;
PROCEDURE MyCommandsFactory__initFields*(this: MyCommandsFactory);
BEGIN
    this.f_NO_COMMAND := Command__new_4__hTTII(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), (-1), (-1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAUGE_CHANGE := Command__new_4__hTTII(jr_str("GAUGE_CHANGE"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_ITEM(), 1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_SET_DISPLAYABLE := Command__new_4__hTTII(jr_str("Display"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PAUSE_COMMAND := Command__new_4__hTTII(jr_str("Pause"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESUME_COMMAND := Command__new_4__hTTII(jr_str("Resume"), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), Command__sget_SCREEN(), 0);
    IF jr_exc # NIL THEN RETURN END;
END MyCommandsFactory__initFields;
PROCEDURE MyCommandsFactory__s_getInstance_0__p*(): Object;
BEGIN
    MyCommandsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MyCommandsFactory__sget_instance();
    RETURN NIL;
END MyCommandsFactory__s_getInstance_0__p;
PROCEDURE MyCommandsFactory__init_0__p*(this: MyCommandsFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyCommandsFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MyCommandsFactory__init_0__p;
PROCEDURE MyCommandsFactory__new_0__p*(): Object;
  VAR this: MyCommandsFactory;
BEGIN
    MyCommandsFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyCommandsFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyCommandsFactory__new_0__p;

