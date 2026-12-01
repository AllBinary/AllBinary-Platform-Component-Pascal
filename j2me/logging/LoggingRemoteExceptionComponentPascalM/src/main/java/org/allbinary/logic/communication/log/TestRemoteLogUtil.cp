(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass TestRemoteLogUtil extends Object*)
TYPE
  TestRemoteLogUtil* = POINTER TO TestRemoteLogUtilDesc;
  TestRemoteLogUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TestRemoteLogUtil__sinit: BOOLEAN;
  TestRemoteLogUtil__sv_PATH*: Object;
PROCEDURE TestRemoteLogUtil__sget_PATH*(): Object; BEGIN TestRemoteLogUtil__clinit(); RETURN TestRemoteLogUtil__sv_PATH END TestRemoteLogUtil__sget_PATH;
PROCEDURE TestRemoteLogUtil__sset_PATH*(v: Object): Object; BEGIN TestRemoteLogUtil__clinit(); TestRemoteLogUtil__sv_PATH := v; RETURN v END TestRemoteLogUtil__sset_PATH;
PROCEDURE TestRemoteLogUtil__clinit*();
BEGIN
    IF TestRemoteLogUtil__sinit THEN RETURN END;
    TestRemoteLogUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TestRemoteLogUtil__sv_PATH := jr_strx("G:\\mnt\\bc\\mydev\\work\\allbinary_src\\licensing\\data\\");
    IF jr_exc # NIL THEN RETURN END;
END TestRemoteLogUtil__clinit;
PROCEDURE TestRemoteLogUtil__initFields*(this: TestRemoteLogUtil);
BEGIN
END TestRemoteLogUtil__initFields;
PROCEDURE TestRemoteLogUtil__init_0__p*(this: TestRemoteLogUtil);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TestRemoteLogUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jm_init_2__hUT__cGlobals(Globals__s_getInstance_0__h(), jm_getClassLoader_0__h(jr_classOf(this)), TestRemoteLogUtil__sget_PATH());
        IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_put_4__hTTTO__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_str("Test"), jr_str("TestClass"), Exception__new_1__hT(jr_str("Pretend Exception")));
        IF jr_exc # NIL THEN RETURN END;
END TestRemoteLogUtil__init_0__p;
PROCEDURE TestRemoteLogUtil__new_0__p*(): Object;
  VAR this: TestRemoteLogUtil;
BEGIN
    TestRemoteLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TestRemoteLogUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TestRemoteLogUtil__new_0__p;
PROCEDURE TestRemoteLogUtil__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    TestRemoteLogUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        TestRemoteLogUtil__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END TestRemoteLogUtil__s_main_1__pAT;

