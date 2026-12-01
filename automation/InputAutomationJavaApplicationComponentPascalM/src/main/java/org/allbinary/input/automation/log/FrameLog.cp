(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.log*)

(*jclass FrameLog extends Object*)
TYPE
  FrameLog* = POINTER TO FrameLogDesc;
  FrameLogDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_frame*: Object;
    f_infoStringBuffer*: Object;
    f_actionsStringBuffer*: Object;
  END;
VAR
  FrameLog__sinit: BOOLEAN;
  FrameLog__sv_frameBytes*: JIntArray;
  FrameLog__sv_info*: JIntArray;
  FrameLog__sv_actions*: JIntArray;
PROCEDURE FrameLog__sget_frameBytes*(): JIntArray; BEGIN FrameLog__clinit(); RETURN FrameLog__sv_frameBytes END FrameLog__sget_frameBytes;
PROCEDURE FrameLog__sset_frameBytes*(v: JIntArray): JIntArray; BEGIN FrameLog__clinit(); FrameLog__sv_frameBytes := v; RETURN v END FrameLog__sset_frameBytes;
PROCEDURE FrameLog__sget_info*(): JIntArray; BEGIN FrameLog__clinit(); RETURN FrameLog__sv_info END FrameLog__sget_info;
PROCEDURE FrameLog__sset_info*(v: JIntArray): JIntArray; BEGIN FrameLog__clinit(); FrameLog__sv_info := v; RETURN v END FrameLog__sset_info;
PROCEDURE FrameLog__sget_actions*(): JIntArray; BEGIN FrameLog__clinit(); RETURN FrameLog__sv_actions END FrameLog__sget_actions;
PROCEDURE FrameLog__sset_actions*(v: JIntArray): JIntArray; BEGIN FrameLog__clinit(); FrameLog__sv_actions := v; RETURN v END FrameLog__sset_actions;
PROCEDURE FrameLog__clinit*();
BEGIN
    IF FrameLog__sinit THEN RETURN END;
    FrameLog__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FrameLog__sv_frameBytes := jm_getBytes_0__h__cString(String__new_1__hT(jr_str("Frame: ")));
    IF jr_exc # NIL THEN RETURN END;
    FrameLog__sv_info := jm_getBytes_0__h__cString(String__new_1__hT(jr_strx("Info: \n")));
    IF jr_exc # NIL THEN RETURN END;
    FrameLog__sv_actions := jm_getBytes_0__h__cString(String__new_1__hT(jr_strx("Actions: \n")));
    IF jr_exc # NIL THEN RETURN END;
END FrameLog__clinit;
PROCEDURE FrameLog__initFields*(this: FrameLog);
BEGIN
    this.f_infoStringBuffer := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_actionsStringBuffer := StringMaker__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FrameLog__initFields;
PROCEDURE FrameLog__init_1__pO*(this: FrameLog; l_frame: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FrameLog__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_frame := l_frame;
END FrameLog__init_1__pO;
PROCEDURE FrameLog__new_1__pO*(l_frame: Object): Object;
  VAR this: FrameLog;
BEGIN
    FrameLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FrameLog__init_1__pO(this, l_frame);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FrameLog__new_1__pO;
PROCEDURE (VAR this: FrameLogDesc) m_addInfo_1__pT_rV*(l_infoString: Object), EXTENSIBLE;
BEGIN
        jm_append_1__hT__cStringMaker(this.f_infoStringBuffer, l_infoString);
        IF jr_exc # NIL THEN RETURN END;
END m_addInfo_1__pT_rV;
PROCEDURE (VAR this: FrameLogDesc) m_addActions_1__pO_rV*(l_vectorOfStrings: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_vectorOfStrings);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            FrameLog__u_addAction_1__hT(this.jself, jcast_String(jm_get_1__hI__cBasicArrayList(l_vectorOfStrings, l_index)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addActions_1__pO_rV;
PROCEDURE (VAR this: FrameLogDesc) m_addAction_1__pT_rV*(l_action: Object), EXTENSIBLE;
BEGIN
        jm_append_1__hT__cStringMaker(this.f_actionsStringBuffer, l_action);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(this.f_actionsStringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_addAction_1__pT_rV;
PROCEDURE (VAR this: FrameLogDesc) m_write_0__p_rV*(), EXTENSIBLE;
  VAR
    l_filePathStringBuffer: Object;
    l_filePath: Object;
    l_fileOutputStream: Object;
BEGIN
        l_filePathStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, ImageOutputData__sget_SAVE_PATH());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, LongUtil__s_fillIn_1__hT(jm_toString_0__h__cLong(this.f_frame)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jr_str(".txt"));
        IF jr_exc # NIL THEN RETURN END;
        l_filePath := jm_toString_0__h__cStringMaker(l_filePathStringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        l_fileOutputStream := FileOutputStream__new_1__hO(File__new_1__hT(l_filePath));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, FrameLog__sget_frameBytes());
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, jm_getBytes_0__h__cString(jm_toString_0__h__cLong(FrameLog__u_getFrame_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hC__cFileOutputStream(l_fileOutputStream, 10);
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, FrameLog__sget_info());
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, jm_getBytes_0__h__cString(jm_toString_0__h__cStringMaker(this.f_infoStringBuffer)));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hC__cFileOutputStream(l_fileOutputStream, 10);
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, FrameLog__sget_actions());
        IF jr_exc # NIL THEN RETURN END;
        jm_write_1__hAB__cFileOutputStream(l_fileOutputStream, jm_getBytes_0__h__cString(jm_toString_0__h__cStringMaker(this.f_actionsStringBuffer)));
        IF jr_exc # NIL THEN RETURN END;
        jm_close_0__h__cFileOutputStream(l_fileOutputStream);
        IF jr_exc # NIL THEN RETURN END;
END m_write_0__p_rV;
PROCEDURE (VAR this: FrameLogDesc) m_getFrame_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_frame;
    RETURN NIL;
END m_getFrame_0__p_rO;

