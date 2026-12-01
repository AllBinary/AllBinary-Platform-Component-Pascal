(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.swt*)

(*jclass SWTProcessorUtil extends Object*)
TYPE
  SWTProcessorUtil* = POINTER TO SWTProcessorUtilDesc;
  SWTProcessorUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_swtProcessor*: Object;
  END;
VAR
  SWTProcessorUtil__sinit: BOOLEAN;
  SWTProcessorUtil__sv_instance*: Object;
PROCEDURE SWTProcessorUtil__sget_instance*(): Object; BEGIN SWTProcessorUtil__clinit(); RETURN SWTProcessorUtil__sv_instance END SWTProcessorUtil__sget_instance;
PROCEDURE SWTProcessorUtil__sset_instance*(v: Object): Object; BEGIN SWTProcessorUtil__clinit(); SWTProcessorUtil__sv_instance := v; RETURN v END SWTProcessorUtil__sset_instance;
PROCEDURE SWTProcessorUtil__clinit*();
BEGIN
    IF SWTProcessorUtil__sinit THEN RETURN END;
    SWTProcessorUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SWTProcessorUtil__sv_instance := SWTProcessorUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessorUtil__clinit;
PROCEDURE SWTProcessorUtil__initFields*(this: SWTProcessorUtil);
BEGIN
    this.f_swtProcessor := SWTProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessorUtil__initFields;
PROCEDURE SWTProcessorUtil__init_0__p*(this: SWTProcessorUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTProcessorUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessorUtil__init_0__p;
PROCEDURE SWTProcessorUtil__new_0__p*(): Object;
  VAR this: SWTProcessorUtil;
BEGIN
    SWTProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTProcessorUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTProcessorUtil__new_0__p;
PROCEDURE SWTProcessorUtil__s_getInstance_0__p*(): Object;
BEGIN
    SWTProcessorUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SWTProcessorUtil__sget_instance();
    RETURN NIL;
END SWTProcessorUtil__s_getInstance_0__p;

