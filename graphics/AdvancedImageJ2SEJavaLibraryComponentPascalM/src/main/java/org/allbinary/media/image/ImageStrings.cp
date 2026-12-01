(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageStrings extends Object*)
TYPE
  ImageStrings* = POINTER TO ImageStringsDesc;
  ImageStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PNG*: Object;
    f_PNG_EXTENSION*: Object;
  END;
VAR
  ImageStrings__sinit: BOOLEAN;
  ImageStrings__sv_instance*: Object;
PROCEDURE ImageStrings__sget_instance*(): Object; BEGIN ImageStrings__clinit(); RETURN ImageStrings__sv_instance END ImageStrings__sget_instance;
PROCEDURE ImageStrings__sset_instance*(v: Object): Object; BEGIN ImageStrings__clinit(); ImageStrings__sv_instance := v; RETURN v END ImageStrings__sset_instance;
PROCEDURE ImageStrings__clinit*();
BEGIN
    IF ImageStrings__sinit THEN RETURN END;
    ImageStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageStrings__sv_instance := ImageStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageStrings__clinit;
PROCEDURE ImageStrings__initFields*(this: ImageStrings);
BEGIN
    this.f_PNG := jr_str("PNG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PNG_EXTENSION := jr_str(".png");
    IF jr_exc # NIL THEN RETURN END;
END ImageStrings__initFields;
PROCEDURE ImageStrings__init_0__p*(this: ImageStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageStrings__init_0__p;
PROCEDURE ImageStrings__new_0__p*(): Object;
  VAR this: ImageStrings;
BEGIN
    ImageStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageStrings__new_0__p;
PROCEDURE ImageStrings__s_getInstance_0__p*(): Object;
BEGIN
    ImageStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageStrings__sget_instance();
    RETURN NIL;
END ImageStrings__s_getInstance_0__p;

