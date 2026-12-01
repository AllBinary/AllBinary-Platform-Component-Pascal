(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.game.test*)

(*jclass TestModuleFactory extends AbstractInputAutomationFactory*)
TYPE
  TestModuleFactory* = POINTER TO TestModuleFactoryDesc;
  TestModuleFactoryDesc* = EXTENSIBLE RECORD (AbstractInputAutomationFactoryDesc)
    f_blankModuleConfigurationJPanel*: Object;
  END;
VAR
  TestModuleFactory__sinit: BOOLEAN;
  TestModuleFactory__sv_NAME*: Object;
PROCEDURE TestModuleFactory__sget_NAME*(): Object; BEGIN TestModuleFactory__clinit(); RETURN TestModuleFactory__sv_NAME END TestModuleFactory__sget_NAME;
PROCEDURE TestModuleFactory__sset_NAME*(v: Object): Object; BEGIN TestModuleFactory__clinit(); TestModuleFactory__sv_NAME := v; RETURN v END TestModuleFactory__sset_NAME;
PROCEDURE TestModuleFactory__clinit*();
BEGIN
    IF TestModuleFactory__sinit THEN RETURN END;
    TestModuleFactory__sinit := TRUE;
    AbstractInputAutomationFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TestModuleFactory__sv_NAME := jr_concat(jr_str("Test New Game"), InputAutomationModuleData__sget_MODULE_NAME_END());
    IF jr_exc # NIL THEN RETURN END;
END TestModuleFactory__clinit;
PROCEDURE TestModuleFactory__initFields*(this: TestModuleFactory);
BEGIN
END TestModuleFactory__initFields;
PROCEDURE TestModuleFactory__init_0__p*(this: TestModuleFactory);
BEGIN
        AbstractInputAutomationFactory__init_2__hTO(this, TestModuleFactory__uget_NAME(this), BlankModuleConfigurationJPanel__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        TestModuleFactory__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TestModuleFactory__init_0__p;
PROCEDURE TestModuleFactory__new_0__p*(): Object;
  VAR this: TestModuleFactory;
BEGIN
    TestModuleFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestModuleFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestModuleFactory__new_0__p;
PROCEDURE (VAR this: TestModuleFactoryDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN TestModuleFactory__sget_NAME();
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: TestModuleFactoryDesc) m_getConfigurationJPanel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_blankModuleConfigurationJPanel;
    RETURN NIL;
END m_getConfigurationJPanel_0__p_rO;
PROCEDURE (VAR this: TestModuleFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getInstance_0__p_rO;

