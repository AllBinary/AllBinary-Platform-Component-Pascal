(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass MidletStrings extends Object*)
TYPE
  MidletStrings* = POINTER TO MidletStringsDesc;
  MidletStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_COMMAND_ACTION*: Object;
  END;
VAR
  MidletStrings__sinit: BOOLEAN;
  MidletStrings__sv_instance*: Object;
PROCEDURE MidletStrings__sget_instance*(): Object; BEGIN MidletStrings__clinit(); RETURN MidletStrings__sv_instance END MidletStrings__sget_instance;
PROCEDURE MidletStrings__sset_instance*(v: Object): Object; BEGIN MidletStrings__clinit(); MidletStrings__sv_instance := v; RETURN v END MidletStrings__sset_instance;
PROCEDURE MidletStrings__clinit*();
BEGIN
    IF MidletStrings__sinit THEN RETURN END;
    MidletStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MidletStrings__sv_instance := MidletStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MidletStrings__clinit;
PROCEDURE MidletStrings__initFields*(this: MidletStrings);
BEGIN
    this.f_COMMAND_ACTION := jr_str("commandAction");
    IF jr_exc # NIL THEN RETURN END;
END MidletStrings__initFields;
PROCEDURE MidletStrings__init_0__p*(this: MidletStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MidletStrings__init_0__p;
PROCEDURE MidletStrings__new_0__p*(): Object;
  VAR this: MidletStrings;
BEGIN
    MidletStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletStrings__new_0__p;
PROCEDURE MidletStrings__s_getInstance_0__p*(): Object;
BEGIN
    MidletStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MidletStrings__sget_instance();
    RETURN NIL;
END MidletStrings__s_getInstance_0__p;

