(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.midlet*)

(*jclass SpecialDemoGameMidlet extends DemoGameMidlet*)
TYPE
  SpecialDemoGameMidlet* = POINTER TO SpecialDemoGameMidletDesc;
  SpecialDemoGameMidletDesc* = EXTENSIBLE RECORD (DemoGameMidletDesc)
  END;
VAR
  SpecialDemoGameMidlet__sinit: BOOLEAN;
PROCEDURE SpecialDemoGameMidlet__clinit*();
BEGIN
    IF SpecialDemoGameMidlet__sinit THEN RETURN END;
    SpecialDemoGameMidlet__sinit := TRUE;
    DemoGameMidlet__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialDemoGameMidlet__clinit;
PROCEDURE SpecialDemoGameMidlet__initFields*(this: SpecialDemoGameMidlet);
BEGIN
END SpecialDemoGameMidlet__initFields;
PROCEDURE SpecialDemoGameMidlet__init_4__pOOOO*(this: SpecialDemoGameMidlet; l_clientInformationFactory: Object; l_licenseLoadingType: Object; l_demoSetupFactory: Object; l_licenseCheckRunnableFactory: Object);
BEGIN
        DemoGameMidlet__init_1__hO(this, l_clientInformationFactory);
        IF jr_exc # NIL THEN RETURN END;
        SpecialDemoGameMidlet__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SpecialDemoGameMidlet__init_4__pOOOO;
PROCEDURE SpecialDemoGameMidlet__new_4__pOOOO*(l_clientInformationFactory: Object; l_licenseLoadingType: Object; l_demoSetupFactory: Object; l_licenseCheckRunnableFactory: Object): Object;
  VAR this: SpecialDemoGameMidlet;
BEGIN
    SpecialDemoGameMidlet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialDemoGameMidlet__init_4__pOOOO(this, l_clientInformationFactory, l_licenseLoadingType, l_demoSetupFactory, l_licenseCheckRunnableFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialDemoGameMidlet__new_4__pOOOO;
PROCEDURE (VAR this: SpecialDemoGameMidletDesc) m_initView_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initView_0__p_rV;
PROCEDURE (VAR this: SpecialDemoGameMidletDesc) m_preInit_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_init_0__h__cLicenseServerInitFileUtil(LicenseServerInitFileUtil__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_preInit_0__p_rV;

