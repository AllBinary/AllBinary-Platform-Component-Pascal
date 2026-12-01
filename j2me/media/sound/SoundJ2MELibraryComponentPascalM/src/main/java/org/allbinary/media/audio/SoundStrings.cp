(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass SoundStrings extends Object*)
TYPE
  SoundStrings* = POINTER TO SoundStringsDesc;
  SoundStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_STOP_ALL*: Object;
    f_CLOSE_ALL*: Object;
    f_SOUND*: Object;
    f_INIT_SOUND*: Object;
    f_STOPPING_SOUND*: Object;
    f_CLOSING_SOUND*: Object;
  END;
VAR
  SoundStrings__sinit: BOOLEAN;
  SoundStrings__sv_instance*: Object;
PROCEDURE SoundStrings__sget_instance*(): Object; BEGIN SoundStrings__clinit(); RETURN SoundStrings__sv_instance END SoundStrings__sget_instance;
PROCEDURE SoundStrings__sset_instance*(v: Object): Object; BEGIN SoundStrings__clinit(); SoundStrings__sv_instance := v; RETURN v END SoundStrings__sset_instance;
PROCEDURE SoundStrings__clinit*();
BEGIN
    IF SoundStrings__sinit THEN RETURN END;
    SoundStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SoundStrings__sv_instance := SoundStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SoundStrings__clinit;
PROCEDURE SoundStrings__initFields*(this: SoundStrings);
BEGIN
    this.f_STOP_ALL := jr_str("stopAll");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLOSE_ALL := jr_str("closeAll");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SOUND := jr_str(" Sound: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INIT_SOUND := jr_str("Initializing Sound: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STOPPING_SOUND := jr_str("Stopping Sound: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLOSING_SOUND := jr_str("Closing Sound: ");
    IF jr_exc # NIL THEN RETURN END;
END SoundStrings__initFields;
PROCEDURE SoundStrings__init_0__p*(this: SoundStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SoundStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SoundStrings__init_0__p;
PROCEDURE SoundStrings__new_0__p*(): Object;
  VAR this: SoundStrings;
BEGIN
    SoundStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SoundStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SoundStrings__new_0__p;
PROCEDURE SoundStrings__s_getInstance_0__p*(): Object;
BEGIN
    SoundStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SoundStrings__sget_instance();
    RETURN NIL;
END SoundStrings__s_getInstance_0__p;

