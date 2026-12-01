(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.canvas*)

(*jclass Processor extends Object*)
TYPE
  Processor* = POINTER TO ProcessorDesc;
  ProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Processor__sinit: BOOLEAN;
  Processor__sv_SINGLETON*: Object;
PROCEDURE Processor__sget_SINGLETON*(): Object; BEGIN Processor__clinit(); RETURN Processor__sv_SINGLETON END Processor__sget_SINGLETON;
PROCEDURE Processor__sset_SINGLETON*(v: Object): Object; BEGIN Processor__clinit(); Processor__sv_SINGLETON := v; RETURN v END Processor__sset_SINGLETON;
PROCEDURE Processor__clinit*();
BEGIN
    IF Processor__sinit THEN RETURN END;
    Processor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Processor__sv_SINGLETON := Processor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Processor__clinit;
PROCEDURE Processor__initFields*(this: Processor);
BEGIN
END Processor__initFields;
PROCEDURE Processor__init_0__p*(this: Processor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Processor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Processor__init_0__p;
PROCEDURE Processor__new_0__p*(): Object;
  VAR this: Processor;
BEGIN
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Processor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Processor__new_0__p;
PROCEDURE Processor__s_getInstance_0__p*(): Object;
BEGIN
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Processor__sget_SINGLETON();
    RETURN NIL;
END Processor__s_getInstance_0__p;
PROCEDURE (VAR this: ProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;
PROCEDURE (VAR this: ProcessorDesc) m_processt_1__pJ_rV*(l_timeDelta: LONGINT), EXTENSIBLE;
BEGIN
END m_processt_1__pJ_rV;

