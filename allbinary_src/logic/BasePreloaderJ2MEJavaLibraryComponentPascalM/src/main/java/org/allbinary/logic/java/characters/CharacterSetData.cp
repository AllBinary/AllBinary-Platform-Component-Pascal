(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.characters*)

(*jclass CharacterSetData extends Object*)
TYPE
  CharacterSetData* = POINTER TO CharacterSetDataDesc;
  CharacterSetDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_US_ASCII*: Object;
    f_ISO_8859_1*: Object;
    f_UTF_8*: Object;
    f_UTF_16*: Object;
    f_UTF_16BE*: Object;
    f_UTF_16LE*: Object;
  END;
VAR
  CharacterSetData__sinit: BOOLEAN;
  CharacterSetData__sv_instance*: Object;
PROCEDURE CharacterSetData__sget_instance*(): Object; BEGIN CharacterSetData__clinit(); RETURN CharacterSetData__sv_instance END CharacterSetData__sget_instance;
PROCEDURE CharacterSetData__sset_instance*(v: Object): Object; BEGIN CharacterSetData__clinit(); CharacterSetData__sv_instance := v; RETURN v END CharacterSetData__sset_instance;
PROCEDURE CharacterSetData__clinit*();
BEGIN
    IF CharacterSetData__sinit THEN RETURN END;
    CharacterSetData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CharacterSetData__sv_instance := CharacterSetData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CharacterSetData__clinit;
PROCEDURE CharacterSetData__initFields*(this: CharacterSetData);
BEGIN
    this.f_US_ASCII := jr_str("US-ASCII");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ISO_8859_1 := jr_str("ISO-8859-1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UTF_8 := jr_str("UTF-8");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UTF_16 := jr_str("UTF-16");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UTF_16BE := jr_str("UTF-16BE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UTF_16LE := jr_str("UTF-16LE");
    IF jr_exc # NIL THEN RETURN END;
END CharacterSetData__initFields;
PROCEDURE CharacterSetData__s_getInstance_0__p*(): Object;
BEGIN
    CharacterSetData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CharacterSetData__sget_instance();
    RETURN NIL;
END CharacterSetData__s_getInstance_0__p;
PROCEDURE CharacterSetData__init_0__p*(this: CharacterSetData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CharacterSetData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CharacterSetData__init_0__p;
PROCEDURE CharacterSetData__new_0__p*(): Object;
  VAR this: CharacterSetData;
BEGIN
    CharacterSetData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CharacterSetData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CharacterSetData__new_0__p;

