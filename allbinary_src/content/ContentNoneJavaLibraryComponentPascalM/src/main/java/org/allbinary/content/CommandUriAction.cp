(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.content*)

(*jclass CommandUriAction extends Object*)
TYPE
  CommandUriAction* = POINTER TO CommandUriActionDesc;
  CommandUriActionDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CommandUriAction__sinit: BOOLEAN;
  CommandUriAction__sv_instance*: Object;
PROCEDURE CommandUriAction__sget_instance*(): Object; BEGIN CommandUriAction__clinit(); RETURN CommandUriAction__sv_instance END CommandUriAction__sget_instance;
PROCEDURE CommandUriAction__sset_instance*(v: Object): Object; BEGIN CommandUriAction__clinit(); CommandUriAction__sv_instance := v; RETURN v END CommandUriAction__sset_instance;
PROCEDURE CommandUriAction__clinit*();
BEGIN
    IF CommandUriAction__sinit THEN RETURN END;
    CommandUriAction__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommandUriAction__sv_instance := CommandUriAction__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__clinit;
PROCEDURE CommandUriAction__initFields*(this: CommandUriAction);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__initFields;
PROCEDURE CommandUriAction__init_0__p*(this: CommandUriAction);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommandUriAction__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommandUriAction__init_0__p;
PROCEDURE CommandUriAction__new_0__p*(): Object;
  VAR this: CommandUriAction;
BEGIN
    CommandUriAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandUriAction__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandUriAction__new_0__p;
PROCEDURE CommandUriAction__s_getInstance_0__p*(): Object;
BEGIN
    CommandUriAction__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommandUriAction__sget_instance();
    RETURN NIL;
END CommandUriAction__s_getInstance_0__p;
PROCEDURE (VAR this: CommandUriActionDesc) m_add_2__pOT_rV*(l_command: Object; l_url: Object), EXTENSIBLE;
BEGIN
END m_add_2__pOT_rV;
PROCEDURE (VAR this: CommandUriActionDesc) m_process_1__pO_rV*(l_command: Object), EXTENSIBLE;
BEGIN
END m_process_1__pO_rV;

