(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass MidletExitProcessor extends Processor*)
TYPE
  MidletExitProcessor* = POINTER TO MidletExitProcessorDesc;
  MidletExitProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_midlet*: Object;
  END;
VAR
  MidletExitProcessor__sinit: BOOLEAN;
PROCEDURE MidletExitProcessor__clinit*();
BEGIN
    IF MidletExitProcessor__sinit THEN RETURN END;
    MidletExitProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MidletExitProcessor__clinit;
PROCEDURE MidletExitProcessor__initFields*(this: MidletExitProcessor);
BEGIN
END MidletExitProcessor__initFields;
PROCEDURE MidletExitProcessor__init_1__pO*(this: MidletExitProcessor; l_midlet: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletExitProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_midlet := l_midlet;
END MidletExitProcessor__init_1__pO;
PROCEDURE MidletExitProcessor__new_1__pO*(l_midlet: Object): Object;
  VAR this: MidletExitProcessor;
BEGIN
    MidletExitProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletExitProcessor__init_1__pO(this, l_midlet);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletExitProcessor__new_1__pO;
PROCEDURE (VAR this: MidletExitProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_exit_0__h__cMIDlet(this.f_midlet);
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

