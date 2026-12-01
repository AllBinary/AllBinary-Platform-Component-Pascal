(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass CaptureWorkerUtil extends Object*)
TYPE
  CaptureWorkerUtil* = POINTER TO CaptureWorkerUtilDesc;
  CaptureWorkerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CaptureWorkerUtil__sinit: BOOLEAN;
PROCEDURE CaptureWorkerUtil__clinit*();
BEGIN
    IF CaptureWorkerUtil__sinit THEN RETURN END;
    CaptureWorkerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CaptureWorkerUtil__clinit;
PROCEDURE CaptureWorkerUtil__initFields*(this: CaptureWorkerUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CaptureWorkerUtil__initFields;
PROCEDURE CaptureWorkerUtil__init_0__p*(this: CaptureWorkerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CaptureWorkerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CaptureWorkerUtil__init_0__p;
PROCEDURE CaptureWorkerUtil__new_0__p*(): Object;
  VAR this: CaptureWorkerUtil;
BEGIN
    CaptureWorkerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptureWorkerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptureWorkerUtil__new_0__p;
PROCEDURE CaptureWorkerUtil__s_processProfileActionConditions_2__pOO*(l_vector: Object; l_frame: Object);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_size: INTEGER;
    l_profileActionConditionInterface: Object;
    l_index: INTEGER;
BEGIN
    CaptureWorkerUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jgetf_START__cCommonStrings(l_commonStrings), jr_str("CaptureWorkerUtil"), jr_str("processProfileActionConditions"));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_profileActionConditionInterface := jcast_ProfileActionScriptConditionInterface(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_shouldProcess_1__hO__cProfileActionScriptConditionInterface(l_profileActionConditionInterface, l_frame) THEN
                jm_process_1__hO__cProfileActionScriptConditionInterface(l_profileActionConditionInterface, l_frame);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END CaptureWorkerUtil__s_processProfileActionConditions_2__pOO;

