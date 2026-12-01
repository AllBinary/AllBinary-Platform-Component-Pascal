(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass TempHorizontalFormProcessor extends Processor*)
TYPE
  TempHorizontalFormProcessor* = POINTER TO TempHorizontalFormProcessorDesc;
  TempHorizontalFormProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_scrollCurrentSelectionForm*: Object;
  END;
VAR
  TempHorizontalFormProcessor__sinit: BOOLEAN;
PROCEDURE TempHorizontalFormProcessor__clinit*();
BEGIN
    IF TempHorizontalFormProcessor__sinit THEN RETURN END;
    TempHorizontalFormProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TempHorizontalFormProcessor__clinit;
PROCEDURE TempHorizontalFormProcessor__initFields*(this: TempHorizontalFormProcessor);
BEGIN
END TempHorizontalFormProcessor__initFields;
PROCEDURE TempHorizontalFormProcessor__init_1__pO*(this: TempHorizontalFormProcessor; l_scrollCurrentSelectionForm: Object);
BEGIN
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TempHorizontalFormProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollCurrentSelectionForm := l_scrollCurrentSelectionForm;
END TempHorizontalFormProcessor__init_1__pO;
PROCEDURE TempHorizontalFormProcessor__new_1__pO*(l_scrollCurrentSelectionForm: Object): Object;
  VAR this: TempHorizontalFormProcessor;
BEGIN
    TempHorizontalFormProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TempHorizontalFormProcessor__init_1__pO(this, l_scrollCurrentSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TempHorizontalFormProcessor__new_1__pO;
PROCEDURE (VAR this: TempHorizontalFormProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_processTempHorizontalForm_0__h__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_processor__cScrollCurrentSelectionForm(this.f_scrollCurrentSelectionForm), Processor__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

