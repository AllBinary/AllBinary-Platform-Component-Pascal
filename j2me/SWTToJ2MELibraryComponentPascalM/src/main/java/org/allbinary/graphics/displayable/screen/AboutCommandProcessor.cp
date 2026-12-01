(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass AboutCommandProcessor extends Object*)
TYPE
  AboutCommandProcessor* = POINTER TO AboutCommandProcessorDesc;
  AboutCommandProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AboutCommandProcessor__sinit: BOOLEAN;
  AboutCommandProcessor__sv_instance*: Object;
PROCEDURE AboutCommandProcessor__sget_instance*(): Object; BEGIN AboutCommandProcessor__clinit(); RETURN AboutCommandProcessor__sv_instance END AboutCommandProcessor__sget_instance;
PROCEDURE AboutCommandProcessor__sset_instance*(v: Object): Object; BEGIN AboutCommandProcessor__clinit(); AboutCommandProcessor__sv_instance := v; RETURN v END AboutCommandProcessor__sset_instance;
PROCEDURE AboutCommandProcessor__clinit*();
BEGIN
    IF AboutCommandProcessor__sinit THEN RETURN END;
    AboutCommandProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AboutCommandProcessor__sv_instance := AboutCommandProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AboutCommandProcessor__clinit;
PROCEDURE AboutCommandProcessor__initFields*(this: AboutCommandProcessor);
BEGIN
END AboutCommandProcessor__initFields;
PROCEDURE AboutCommandProcessor__init_0__p*(this: AboutCommandProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AboutCommandProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AboutCommandProcessor__init_0__p;
PROCEDURE AboutCommandProcessor__new_0__p*(): Object;
  VAR this: AboutCommandProcessor;
BEGIN
    AboutCommandProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AboutCommandProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AboutCommandProcessor__new_0__p;
PROCEDURE AboutCommandProcessor__s_getInstance_0__p*(): Object;
BEGIN
    AboutCommandProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AboutCommandProcessor__sget_instance();
    RETURN NIL;
END AboutCommandProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: AboutCommandProcessorDesc) m_process_3__pOOO_rV*(l_midletCommandListener: Object; l_command: Object; l_canvas: Object), EXTENSIBLE;
BEGIN
        jm_commandAction_2__hOO__cCommandListener(l_midletCommandListener, l_command, l_canvas);
        IF jr_exc # NIL THEN RETURN END;
END m_process_3__pOOO_rV;

