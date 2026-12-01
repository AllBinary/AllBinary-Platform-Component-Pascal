(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass ScreenScavangerRobot extends Object*)
TYPE
  ScreenScavangerRobot* = POINTER TO ScreenScavangerRobotDesc;
  ScreenScavangerRobotDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  ScreenScavangerRobot__sinit: BOOLEAN;
PROCEDURE ScreenScavangerRobot__clinit*();
BEGIN
    IF ScreenScavangerRobot__sinit THEN RETURN END;
    ScreenScavangerRobot__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenScavangerRobot__clinit;
PROCEDURE ScreenScavangerRobot__initFields*(this: ScreenScavangerRobot);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenScavangerRobot__initFields;
PROCEDURE ScreenScavangerRobot__init_0__p*(this: ScreenScavangerRobot);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenScavangerRobot__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenScavangerRobot__init_0__p;
PROCEDURE ScreenScavangerRobot__new_0__p*(): Object;
  VAR this: ScreenScavangerRobot;
BEGIN
    ScreenScavangerRobot__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenScavangerRobot__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenScavangerRobot__new_0__p;
PROCEDURE (VAR this: ScreenScavangerRobotDesc) m_getScreenAsBufferedImages_0__p_rAO*(): JObjArray, EXTENSIBLE;
  VAR
    l_dimScreenSize: Object;
    l_rectScreenSize: Object;
    l_robotHashtable: Object;
    l_bufferedImageArray: JObjArray;
    l_index: INTEGER;
    l_inputRobotInterface: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getScreenAsBufferedImages"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dimScreenSize := jm_getScreenSize_0__h(Toolkit__s_getDefaultToolkit_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rectScreenSize := Rectangle__new_1__hO(l_dimScreenSize);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_robotHashtable := jm_get_0__h__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageArray := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_inputRobotInterface := jcast_InputRobotInterface(jm_get_1__hT__cABHashtable(l_robotHashtable, jr_str("Java Robot")));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageArray.a[l_index] := jm_createScreenCapture_1__hO__cInputRobotInterface(l_inputRobotInterface, l_rectScreenSize);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finish"), this.jself, jr_str("getScreenAsBufferedImages"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageArray;
    RETURN NIL;
END m_getScreenAsBufferedImages_0__p_rAO;

