(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.init*)

(*jclass CommonGameInitialization extends BaseGameInitialization*)
TYPE
  CommonGameInitialization* = POINTER TO CommonGameInitializationDesc;
  CommonGameInitializationDesc* = EXTENSIBLE RECORD (BaseGameInitializationDesc)
    f_commonStrings*: Object;
  END;
VAR
  CommonGameInitialization__sinit: BOOLEAN;
PROCEDURE CommonGameInitialization__clinit*();
BEGIN
    IF CommonGameInitialization__sinit THEN RETURN END;
    CommonGameInitialization__sinit := TRUE;
    BaseGameInitialization__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CommonGameInitialization__clinit;
PROCEDURE CommonGameInitialization__initFields*(this: CommonGameInitialization);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonGameInitialization__initFields;
PROCEDURE CommonGameInitialization__init_2__pAOI*(this: CommonGameInitialization; l_resourceInitializationArray: JObjArray; l_portion: INTEGER);
BEGIN
        BaseGameInitialization__init_2__hAOI(this, l_resourceInitializationArray, l_portion);
        IF jr_exc # NIL THEN RETURN END;
        CommonGameInitialization__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CommonGameInitialization__init_2__pAOI;
PROCEDURE CommonGameInitialization__new_2__pAOI*(l_resourceInitializationArray: JObjArray; l_portion: INTEGER): Object;
  VAR this: CommonGameInitialization;
BEGIN
    CommonGameInitialization__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonGameInitialization__init_2__pAOI(this, l_resourceInitializationArray, l_portion);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonGameInitialization__new_2__pAOI;
PROCEDURE (VAR this: CommonGameInitializationDesc) m_init_3__pOOI_rV*(l_abeClientInformation: Object; l_commandListener: Object; l_level: INTEGER), EXTENSIBLE;
  VAR
    l_resourceLoadingLevelFactory: Object;
    l_progressCanvas: Object;
BEGIN
        CommonGameInitialization__super_init_3__hOOI(this.jself, l_abeClientInformation, l_commandListener, l_level);
        IF jr_exc # NIL THEN RETURN END;
        l_resourceLoadingLevelFactory := ResourceLoadingLevelFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((~CommonGameInitialization__u_isGameInitialized_0__h(this.jself)) & (l_level = jm_getLevel_0__h__cResourceLoadingLevel(jgetf_LOAD_ALL__cResourceLoadingLevelFactory(l_resourceLoadingLevelFactory)))) THEN
            CommonGameInitialization__u_setGameInitialized_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Integers"));
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cPointFactory(PointFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Points"));
            IF jr_exc # NIL THEN RETURN END;
            AngleFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 50, jr_str("Angles"));
            IF jr_exc # NIL THEN RETURN END;
            CommonGameInitialization__u_initGame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_init_0__h__cResourceInitialization(this.f_resourceInitializationArray.a[this.f_GAME_RESOURCES]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        CommonGameInitialization__super_resourceInitialization_1__hI(this.jself, l_level);
        IF jr_exc # NIL THEN RETURN END;
END m_init_3__pOOI_rV;
PROCEDURE (VAR this: CommonGameInitializationDesc) m_initGame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_initGame_0__p_rV;

