(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass CommandTag extends CustomTagSupport*)
TYPE
  CommandTag* = POINTER TO CommandTagDesc;
  CommandTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_tagStrings*: Object;
    f_command*: Object;
  END;
VAR
  CommandTag__sinit: BOOLEAN;
PROCEDURE CommandTag__clinit*();
BEGIN
    IF CommandTag__sinit THEN RETURN END;
    CommandTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommandTag__clinit;
PROCEDURE CommandTag__initFields*(this: CommandTag);
BEGIN
    this.f_tagStrings := TagStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommandTag__initFields;
PROCEDURE CommandTag__init_0__p*(this: CommandTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommandTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommandTag__init_0__p;
PROCEDURE CommandTag__new_0__p*(): Object;
  VAR this: CommandTag;
BEGIN
    CommandTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandTag__new_0__p;
PROCEDURE (VAR this: CommandTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: CommandTagDesc) m_getCommand_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_command;
    RETURN NIL;
END m_getCommand_0__p_rT;

