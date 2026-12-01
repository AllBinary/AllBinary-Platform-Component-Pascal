(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass FormPlayerGameInputProcessor extends Processor*)
TYPE
  FormPlayerGameInputProcessor* = POINTER TO FormPlayerGameInputProcessorDesc;
  FormPlayerGameInputProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_playerGameInputCompositeInterface*: Object;
  END;
VAR
  FormPlayerGameInputProcessor__sinit: BOOLEAN;
PROCEDURE FormPlayerGameInputProcessor__clinit*();
BEGIN
    IF FormPlayerGameInputProcessor__sinit THEN RETURN END;
    FormPlayerGameInputProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FormPlayerGameInputProcessor__clinit;
PROCEDURE FormPlayerGameInputProcessor__initFields*(this: FormPlayerGameInputProcessor);
BEGIN
END FormPlayerGameInputProcessor__initFields;
PROCEDURE FormPlayerGameInputProcessor__init_1__pO*(this: FormPlayerGameInputProcessor; l_playerGameInputCompositeInterface: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormPlayerGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_playerGameInputCompositeInterface := l_playerGameInputCompositeInterface;
END FormPlayerGameInputProcessor__init_1__pO;
PROCEDURE FormPlayerGameInputProcessor__new_1__pO*(l_playerGameInputCompositeInterface: Object): Object;
  VAR this: FormPlayerGameInputProcessor;
BEGIN
    FormPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormPlayerGameInputProcessor__init_1__pO(this, l_playerGameInputCompositeInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormPlayerGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: FormPlayerGameInputProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cPlayerGameInput(jm_getPlayerGameInput_0__h__cPlayerGameInputCompositeInterface(this.f_playerGameInputCompositeInterface));
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

