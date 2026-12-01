(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.swt*)

(*jclass SWTProcessor extends Object*)
TYPE
  SWTProcessor* = POINTER TO SWTProcessorDesc;
  SWTProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_runnable*: Object;
  END;
VAR
  SWTProcessor__sinit: BOOLEAN;
  SWTProcessor__sv_instance*: Object;
PROCEDURE SWTProcessor__sget_instance*(): Object; BEGIN SWTProcessor__clinit(); RETURN SWTProcessor__sv_instance END SWTProcessor__sget_instance;
PROCEDURE SWTProcessor__sset_instance*(v: Object): Object; BEGIN SWTProcessor__clinit(); SWTProcessor__sv_instance := v; RETURN v END SWTProcessor__sset_instance;
PROCEDURE SWTProcessor__clinit*();
BEGIN
    IF SWTProcessor__sinit THEN RETURN END;
    SWTProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SWTProcessor__sv_instance := SWTProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessor__clinit;
PROCEDURE SWTProcessor__initFields*(this: SWTProcessor);
BEGIN
    this.f_runnable := NullRunnable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessor__initFields;
PROCEDURE SWTProcessor__init_0__p*(this: SWTProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTProcessor__init_0__p;
PROCEDURE SWTProcessor__new_0__p*(): Object;
  VAR this: SWTProcessor;
BEGIN
    SWTProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTProcessor__new_0__p;
PROCEDURE SWTProcessor__s_getInstance_0__p*(): Object;
BEGIN
    SWTProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SWTProcessor__sget_instance();
    RETURN NIL;
END SWTProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: SWTProcessorDesc) m_process_1__pO_rV*(l_display: Object), EXTENSIBLE;
BEGIN
        jm_sleep_0__h__cEclipseDisplay(l_display);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

