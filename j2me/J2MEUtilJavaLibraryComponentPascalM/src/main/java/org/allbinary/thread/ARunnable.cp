(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ARunnable extends Object implements Runnable*)
TYPE
  ARunnable* = POINTER TO ARunnableDesc;
  ARunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ARunnable__sinit: BOOLEAN;
PROCEDURE ARunnable__clinit*();
BEGIN
    IF ARunnable__sinit THEN RETURN END;
    ARunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ARunnable__clinit;
PROCEDURE ARunnable__initFields*(this: ARunnable);
BEGIN
END ARunnable__initFields;
PROCEDURE ARunnable__init_0__p*(this: ARunnable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ARunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ARunnable__init_0__p;
PROCEDURE ARunnable__new_0__p*(): Object;
  VAR this: ARunnable;
BEGIN
    ARunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ARunnable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ARunnable__new_0__p;
PROCEDURE (VAR this: ARunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_run_0__p_rV;

