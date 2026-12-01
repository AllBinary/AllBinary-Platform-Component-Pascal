(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass BufferedIOUtil extends Object*)
TYPE
  BufferedIOUtil* = POINTER TO BufferedIOUtilDesc;
  BufferedIOUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BufferedIOUtil__sinit: BOOLEAN;
PROCEDURE BufferedIOUtil__clinit*();
BEGIN
    IF BufferedIOUtil__sinit THEN RETURN END;
    BufferedIOUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BufferedIOUtil__clinit;
PROCEDURE BufferedIOUtil__initFields*(this: BufferedIOUtil);
BEGIN
END BufferedIOUtil__initFields;
PROCEDURE BufferedIOUtil__init_0__p*(this: BufferedIOUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedIOUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BufferedIOUtil__init_0__p;
PROCEDURE BufferedIOUtil__new_0__p*(): Object;
  VAR this: BufferedIOUtil;
BEGIN
    BufferedIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedIOUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedIOUtil__new_0__p;
PROCEDURE BufferedIOUtil__s_copy_2__pOO*(l_backupFile: Object; l_backupFileBak: Object);
  VAR
    l_line: Object;
    l_tmpOut: Object;
    l_tmpIn: Object;
BEGIN
    BufferedIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_line := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_tmpOut := BufferedWriter__new_1__hO(FileWriter__new_1__hO(AbFileNativeUtil__s_get_1__hO(l_backupFileBak)));
        IF jr_exc # NIL THEN RETURN END;
        l_tmpIn := BufferedReader__new_1__hO(FileReader__new_1__hO(AbFileNativeUtil__s_get_1__hO(l_backupFile)));
        IF jr_exc # NIL THEN RETURN END;
        WHILE jm_ready_0__h__cBufferedReader(l_tmpIn) DO
            IF jr_exc # NIL THEN RETURN END;
            l_line := jm_readLine_0__h__cBufferedReader(l_tmpIn);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_3__hTII__cBufferedWriter(l_tmpOut, l_line, 0, jm_length_0__h__cString(l_line));
            IF jr_exc # NIL THEN RETURN END;
            jm_newLine_0__h__cBufferedWriter(l_tmpOut);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_flush_0__h__cBufferedWriter(l_tmpOut);
        IF jr_exc # NIL THEN RETURN END;
END BufferedIOUtil__s_copy_2__pOO;

