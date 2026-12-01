(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbFileOutputStream extends OutputStream*)
TYPE
  AbFileOutputStream* = POINTER TO AbFileOutputStreamDesc;
  AbFileOutputStreamDesc* = EXTENSIBLE RECORD (OutputStreamDesc)
    f_fileOutputStream*: Object;
  END;
VAR
  AbFileOutputStream__sinit: BOOLEAN;
PROCEDURE AbFileOutputStream__clinit*();
BEGIN
    IF AbFileOutputStream__sinit THEN RETURN END;
    AbFileOutputStream__sinit := TRUE;
    OutputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbFileOutputStream__clinit;
PROCEDURE AbFileOutputStream__initFields*(this: AbFileOutputStream);
BEGIN
END AbFileOutputStream__initFields;
PROCEDURE AbFileOutputStream__s_createFromAbFile_1__pO*(l_file: Object): Object;
BEGIN
    AbFileOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__new_1__hO(FileOutputStream__new_1__hO(AbFileNativeUtil__s_get_1__hO(l_file)));
    RETURN NIL;
END AbFileOutputStream__s_createFromAbFile_1__pO;
PROCEDURE AbFileOutputStream__s_createFromAbFileAppend_2__pOZ*(l_file: Object; l_append: BOOLEAN): Object;
BEGIN
    AbFileOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__new_1__hO(FileOutputStream__new_1__hT(jm_getPath_0__h__cAbFile(l_file)));
    RETURN NIL;
END AbFileOutputStream__s_createFromAbFileAppend_2__pOZ;
PROCEDURE AbFileOutputStream__s_createFromFilePath_1__pT*(l_name: Object): Object;
BEGIN
    AbFileOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__new_1__hO(FileOutputStream__new_1__hT(l_name));
    RETURN NIL;
END AbFileOutputStream__s_createFromFilePath_1__pT;
PROCEDURE AbFileOutputStream__s_createFromFilePathAppend_2__pTZ*(l_name: Object; l_append: BOOLEAN): Object;
BEGIN
    AbFileOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileOutputStream__new_1__hO(FileOutputStream__new_1__hT(l_name));
    RETURN NIL;
END AbFileOutputStream__s_createFromFilePathAppend_2__pTZ;
PROCEDURE AbFileOutputStream__init_1__pO*(this: AbFileOutputStream; l_fileOutputStream: Object);
BEGIN
    OutputStream__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileOutputStream__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_fileOutputStream := l_fileOutputStream;
END AbFileOutputStream__init_1__pO;
PROCEDURE AbFileOutputStream__new_1__pO*(l_fileOutputStream: Object): Object;
  VAR this: AbFileOutputStream;
BEGIN
    AbFileOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileOutputStream__init_1__pO(this, l_fileOutputStream);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileOutputStream__new_1__pO;
PROCEDURE (VAR this: AbFileOutputStreamDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_close_0__h__cFileOutputStream(this.f_fileOutputStream);
        IF jr_exc # NIL THEN RETURN END;
END m_close_0__p_rV;
PROCEDURE (VAR this: AbFileOutputStreamDesc) m_getChannel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getChannel_0__h__cFileOutputStream(this.f_fileOutputStream);
    RETURN NIL;
END m_getChannel_0__p_rO;
PROCEDURE (VAR this: AbFileOutputStreamDesc) m_write_1__pAB_rV*(l_buffer: JIntArray), EXTENSIBLE;
BEGIN
        jm_write_1__hAB__cFileOutputStream(this.f_fileOutputStream, l_buffer);
        IF jr_exc # NIL THEN RETURN END;
END m_write_1__pAB_rV;
PROCEDURE (VAR this: AbFileOutputStreamDesc) m_write_3__pABII_rV*(l_buffer: JIntArray; l_offset: INTEGER; l_count: INTEGER), EXTENSIBLE;
BEGIN
        jm_write_3__hABII__cFileOutputStream(this.f_fileOutputStream, l_buffer, l_offset, l_count);
        IF jr_exc # NIL THEN RETURN END;
END m_write_3__pABII_rV;
PROCEDURE (VAR this: AbFileOutputStreamDesc) m_write_1__pI_rV*(l_b: INTEGER), EXTENSIBLE;
BEGIN
        jm_write_1__hI__cFileOutputStream(this.f_fileOutputStream, l_b);
        IF jr_exc # NIL THEN RETURN END;
END m_write_1__pI_rV;

