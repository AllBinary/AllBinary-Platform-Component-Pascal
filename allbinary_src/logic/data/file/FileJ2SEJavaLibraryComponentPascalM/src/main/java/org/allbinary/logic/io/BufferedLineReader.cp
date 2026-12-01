(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass BufferedLineReader extends Object*)
TYPE
  BufferedLineReader* = POINTER TO BufferedLineReaderDesc;
  BufferedLineReaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_tmpIn*: Object;
  END;
VAR
  BufferedLineReader__sinit: BOOLEAN;
PROCEDURE BufferedLineReader__clinit*();
BEGIN
    IF BufferedLineReader__sinit THEN RETURN END;
    BufferedLineReader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BufferedLineReader__clinit;
PROCEDURE BufferedLineReader__initFields*(this: BufferedLineReader);
BEGIN
END BufferedLineReader__initFields;
PROCEDURE BufferedLineReader__init_1__pO*(this: BufferedLineReader; l_file: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedLineReader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_tmpIn := BufferedReader__new_1__hO(FileReader__new_1__hO(AbFileNativeUtil__s_get_1__hO(l_file)));
        IF jr_exc # NIL THEN RETURN END;
END BufferedLineReader__init_1__pO;
PROCEDURE BufferedLineReader__new_1__pO*(l_file: Object): Object;
  VAR this: BufferedLineReader;
BEGIN
    BufferedLineReader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedLineReader__init_1__pO(this, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedLineReader__new_1__pO;
PROCEDURE (VAR this: BufferedLineReaderDesc) m_readUpToLines_1__pJ_rV*(l_readAheadIndex: LONGINT), EXTENSIBLE;
BEGIN
END m_readUpToLines_1__pJ_rV;
PROCEDURE (VAR this: BufferedLineReaderDesc) m_readLine_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_readLine_0__h__cBufferedReader(this.f_tmpIn);
    RETURN NIL;
END m_readLine_0__p_rT;
PROCEDURE (VAR this: BufferedLineReaderDesc) m_ready_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_ready_0__h__cBufferedReader(this.f_tmpIn);
    RETURN FALSE;
END m_ready_0__p_rZ;
PROCEDURE (VAR this: BufferedLineReaderDesc) m_getSize_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getSize_0__p_rJ;
PROCEDURE (VAR this: BufferedLineReaderDesc) m_getCurrent_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCurrent_0__p_rI;

