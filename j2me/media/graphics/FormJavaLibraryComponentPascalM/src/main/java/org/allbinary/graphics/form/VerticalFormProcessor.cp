(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass VerticalFormProcessor extends Processor*)
TYPE
  VerticalFormProcessor* = POINTER TO VerticalFormProcessorDesc;
  VerticalFormProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  VerticalFormProcessor__sinit: BOOLEAN;
PROCEDURE VerticalFormProcessor__clinit*();
BEGIN
    IF VerticalFormProcessor__sinit THEN RETURN END;
    VerticalFormProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VerticalFormProcessor__clinit;
PROCEDURE VerticalFormProcessor__initFields*(this: VerticalFormProcessor);
BEGIN
END VerticalFormProcessor__initFields;
PROCEDURE VerticalFormProcessor__init_1__pO*(this: VerticalFormProcessor; l_scrollCurrentSelectionForm: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VerticalFormProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END VerticalFormProcessor__init_1__pO;
PROCEDURE VerticalFormProcessor__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: VerticalFormProcessor;
BEGIN
    VerticalFormProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VerticalFormProcessor__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VerticalFormProcessor__new_1__pO;
PROCEDURE (VAR this: VerticalFormProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processVerticalForm_0__h__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_processor__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm), Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

