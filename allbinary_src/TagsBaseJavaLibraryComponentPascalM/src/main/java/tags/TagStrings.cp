(* Generated Code Do Not Modify *)
(*jpackage tags*)

(*jclass TagStrings extends Object*)
TYPE
  TagStrings* = POINTER TO TagStringsDesc;
  TagStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DO_START_TAG*: Object;
  END;
VAR
  TagStrings__sinit: BOOLEAN;
  TagStrings__sv_instance*: Object;
PROCEDURE TagStrings__sget_instance*(): Object; BEGIN TagStrings__clinit(); RETURN TagStrings__sv_instance END TagStrings__sget_instance;
PROCEDURE TagStrings__sset_instance*(v: Object): Object; BEGIN TagStrings__clinit(); TagStrings__sv_instance := v; RETURN v END TagStrings__sset_instance;
PROCEDURE TagStrings__clinit*();
BEGIN
    IF TagStrings__sinit THEN RETURN END;
    TagStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TagStrings__sv_instance := TagStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TagStrings__clinit;
PROCEDURE TagStrings__initFields*(this: TagStrings);
BEGIN
    this.f_DO_START_TAG := jr_str("doStartTag");
    IF jr_exc # NIL THEN RETURN END;
END TagStrings__initFields;
PROCEDURE TagStrings__init_0__p*(this: TagStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TagStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TagStrings__init_0__p;
PROCEDURE TagStrings__new_0__p*(): Object;
  VAR this: TagStrings;
BEGIN
    TagStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TagStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TagStrings__new_0__p;
PROCEDURE TagStrings__s_getInstance_0__p*(): Object;
BEGIN
    TagStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TagStrings__sget_instance();
    RETURN NIL;
END TagStrings__s_getInstance_0__p;

