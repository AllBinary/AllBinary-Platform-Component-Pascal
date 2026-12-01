(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.swt*)

(*jclass SWTRunnableProcessor extends SWTProcessor*)
TYPE
  SWTRunnableProcessor* = POINTER TO SWTRunnableProcessorDesc;
  SWTRunnableProcessorDesc* = EXTENSIBLE RECORD (SWTProcessorDesc)
  END;
VAR
  SWTRunnableProcessor__sinit: BOOLEAN;
  SWTRunnableProcessor__sv_instanceR*: Object;
PROCEDURE SWTRunnableProcessor__sget_instanceR*(): Object; BEGIN SWTRunnableProcessor__clinit(); RETURN SWTRunnableProcessor__sv_instanceR END SWTRunnableProcessor__sget_instanceR;
PROCEDURE SWTRunnableProcessor__sset_instanceR*(v: Object): Object; BEGIN SWTRunnableProcessor__clinit(); SWTRunnableProcessor__sv_instanceR := v; RETURN v END SWTRunnableProcessor__sset_instanceR;
PROCEDURE SWTRunnableProcessor__clinit*();
BEGIN
    IF SWTRunnableProcessor__sinit THEN RETURN END;
    SWTRunnableProcessor__sinit := TRUE;
    SWTProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SWTRunnableProcessor__sv_instanceR := SWTRunnableProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SWTRunnableProcessor__clinit;
PROCEDURE SWTRunnableProcessor__initFields*(this: SWTRunnableProcessor);
BEGIN
END SWTRunnableProcessor__initFields;
PROCEDURE SWTRunnableProcessor__s_getInstance_0__p*(): Object;
BEGIN
    SWTRunnableProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SWTRunnableProcessor__sget_instanceR();
    RETURN NIL;
END SWTRunnableProcessor__s_getInstance_0__p;
PROCEDURE SWTRunnableProcessor__init_0__p*(this: SWTRunnableProcessor);
BEGIN
    SWTProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SWTRunnableProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SWTRunnableProcessor__init_0__p;
PROCEDURE SWTRunnableProcessor__new_0__p*(): Object;
  VAR this: SWTRunnableProcessor;
BEGIN
    SWTRunnableProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SWTRunnableProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SWTRunnableProcessor__new_0__p;
PROCEDURE (VAR this: SWTRunnableProcessorDesc) m_process_1__pO_rV*(l_display: Object), EXTENSIBLE;
BEGIN
        jm_run_0__h__cRunnable(this.f_runnable);
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;

