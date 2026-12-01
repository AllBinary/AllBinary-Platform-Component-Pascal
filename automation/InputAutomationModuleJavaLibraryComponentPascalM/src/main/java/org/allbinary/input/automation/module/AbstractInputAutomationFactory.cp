(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module*)

(*jclass AbstractInputAutomationFactory extends InputAutomationModuleFactoryInterface*)
TYPE
  AbstractInputAutomationFactory* = POINTER TO AbstractInputAutomationFactoryDesc;
  AbstractInputAutomationFactoryDesc* = EXTENSIBLE RECORD (InputAutomationModuleFactoryInterfaceDesc)
    f_name*: Object;
    f_jPanel*: Object;
    f_helpSet*: Object;
  END;
VAR
  AbstractInputAutomationFactory__sinit: BOOLEAN;
PROCEDURE AbstractInputAutomationFactory__clinit*();
BEGIN
    IF AbstractInputAutomationFactory__sinit THEN RETURN END;
    AbstractInputAutomationFactory__sinit := TRUE;
    InputAutomationModuleFactoryInterface__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbstractInputAutomationFactory__clinit;
PROCEDURE AbstractInputAutomationFactory__initFields*(this: AbstractInputAutomationFactory);
BEGIN
END AbstractInputAutomationFactory__initFields;
PROCEDURE AbstractInputAutomationFactory__init_3__pTOO*(this: AbstractInputAutomationFactory; l_name: Object; l_jPanel: Object; l_helpSet: Object);
BEGIN
    InputAutomationModuleFactoryInterface__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbstractInputAutomationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_jPanel := l_jPanel;
        this.f_helpSet := l_helpSet;
END AbstractInputAutomationFactory__init_3__pTOO;
PROCEDURE AbstractInputAutomationFactory__new_3__pTOO*(l_name: Object; l_jPanel: Object; l_helpSet: Object): Object;
  VAR this: AbstractInputAutomationFactory;
BEGIN
    AbstractInputAutomationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbstractInputAutomationFactory__init_3__pTOO(this, l_name, l_jPanel, l_helpSet);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbstractInputAutomationFactory__new_3__pTOO;
PROCEDURE AbstractInputAutomationFactory__init_2__pTO*(this: AbstractInputAutomationFactory; l_name: Object; l_jPanel: Object);
  VAR
    l_url: Object;
BEGIN
    InputAutomationModuleFactoryInterface__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbstractInputAutomationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_jPanel := l_jPanel;
        l_url := jm_getResource_1__hT(jr_classOf(this), jr_str("/help/Help.hs"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_helpSet := jm_getHelpSet_1__hO__cJavaHelpUtil(JavaHelpUtil__s_getInstance_0__h(), l_url);
        IF jr_exc # NIL THEN RETURN END;
END AbstractInputAutomationFactory__init_2__pTO;
PROCEDURE AbstractInputAutomationFactory__new_2__pTO*(l_name: Object; l_jPanel: Object): Object;
  VAR this: AbstractInputAutomationFactory;
BEGIN
    AbstractInputAutomationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbstractInputAutomationFactory__init_2__pTO(this, l_name, l_jPanel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbstractInputAutomationFactory__new_2__pTO;
PROCEDURE (VAR this: AbstractInputAutomationFactoryDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AbstractInputAutomationFactoryDesc) m_getConfigurationJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_jPanel;
    RETURN NIL;
END m_getConfigurationJPanel_0__p_rO;
PROCEDURE (VAR this: AbstractInputAutomationFactoryDesc) m_getHelpSet_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_helpSet;
    RETURN NIL;
END m_getHelpSet_0__p_rO;

