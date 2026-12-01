(* Generated Code Do Not Modify *)
(*jpackage javax.microedition.lcdui*)

(*jclass NullCommandListener extends Object implements CommandListener*)
TYPE
  NullCommandListener* = POINTER TO NullCommandListenerDesc;
  NullCommandListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullCommandListener__sinit: BOOLEAN;
  NullCommandListener__sv_NULL_COMMAND_LISTENER*: Object;
PROCEDURE NullCommandListener__sget_NULL_COMMAND_LISTENER*(): Object; BEGIN NullCommandListener__clinit(); RETURN NullCommandListener__sv_NULL_COMMAND_LISTENER END NullCommandListener__sget_NULL_COMMAND_LISTENER;
PROCEDURE NullCommandListener__sset_NULL_COMMAND_LISTENER*(v: Object): Object; BEGIN NullCommandListener__clinit(); NullCommandListener__sv_NULL_COMMAND_LISTENER := v; RETURN v END NullCommandListener__sset_NULL_COMMAND_LISTENER;
PROCEDURE NullCommandListener__clinit*();
BEGIN
    IF NullCommandListener__sinit THEN RETURN END;
    NullCommandListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullCommandListener__sv_NULL_COMMAND_LISTENER := NullCommandListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullCommandListener__clinit;
PROCEDURE NullCommandListener__initFields*(this: NullCommandListener);
BEGIN
END NullCommandListener__initFields;
PROCEDURE NullCommandListener__init_0__p*(this: NullCommandListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullCommandListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullCommandListener__init_0__p;
PROCEDURE NullCommandListener__new_0__p*(): Object;
  VAR this: NullCommandListener;
BEGIN
    NullCommandListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullCommandListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullCommandListener__new_0__p;
PROCEDURE (VAR this: NullCommandListenerDesc) m_commandAction_2__pOO_rV*(l_c: Object; l_d: Object), EXTENSIBLE;
BEGIN
END m_commandAction_2__pOO_rV;

