(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass NullPriorityRunnable extends Object implements PriorityRunnable*)
TYPE
  NullPriorityRunnable* = POINTER TO NullPriorityRunnableDesc;
  NullPriorityRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullPriorityRunnable__sinit: BOOLEAN;
PROCEDURE NullPriorityRunnable__clinit*();
BEGIN
    IF NullPriorityRunnable__sinit THEN RETURN END;
    NullPriorityRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullPriorityRunnable__clinit;
PROCEDURE NullPriorityRunnable__initFields*(this: NullPriorityRunnable);
BEGIN
END NullPriorityRunnable__initFields;
PROCEDURE NullPriorityRunnable__init_0__p*(this: NullPriorityRunnable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullPriorityRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullPriorityRunnable__init_0__p;
PROCEDURE NullPriorityRunnable__new_0__p*(): Object;
  VAR this: NullPriorityRunnable;
BEGIN
    NullPriorityRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullPriorityRunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullPriorityRunnable__new_0__p;
PROCEDURE (VAR this: NullPriorityRunnableDesc) m_getPriority_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPriority_0__p_rI;
PROCEDURE (VAR this: NullPriorityRunnableDesc) m_isDone_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isDone_0__p_rZ;
PROCEDURE (VAR this: NullPriorityRunnableDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;
PROCEDURE (VAR this: NullPriorityRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;

