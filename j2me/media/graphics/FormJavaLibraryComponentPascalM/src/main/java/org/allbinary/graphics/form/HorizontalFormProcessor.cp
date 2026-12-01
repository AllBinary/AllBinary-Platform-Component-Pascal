(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass HorizontalFormProcessor extends Processor*)
TYPE
  HorizontalFormProcessor* = POINTER TO HorizontalFormProcessorDesc;
  HorizontalFormProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  HorizontalFormProcessor__sinit: BOOLEAN;
PROCEDURE HorizontalFormProcessor__clinit*();
BEGIN
    IF HorizontalFormProcessor__sinit THEN RETURN END;
    HorizontalFormProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalFormProcessor__clinit;
PROCEDURE HorizontalFormProcessor__initFields*(this: HorizontalFormProcessor);
BEGIN
END HorizontalFormProcessor__initFields;
PROCEDURE HorizontalFormProcessor__init_1__pO*(this: HorizontalFormProcessor; l_scrollCurrentSelectionForm: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HorizontalFormProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END HorizontalFormProcessor__init_1__pO;
PROCEDURE HorizontalFormProcessor__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: HorizontalFormProcessor;
BEGIN
    HorizontalFormProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalFormProcessor__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalFormProcessor__new_1__pO;
PROCEDURE (VAR this: HorizontalFormProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processHorizontalForm_0__h__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_processor__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm), Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

