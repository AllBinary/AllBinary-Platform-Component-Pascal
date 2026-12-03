(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileWrapperUtil extends Object*)
TYPE
  FileWrapperUtil* = POINTER TO FileWrapperUtilDesc;
  FileWrapperUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FileWrapperUtil__sinit: BOOLEAN;
PROCEDURE FileWrapperUtil__clinit*();
BEGIN
    IF FileWrapperUtil__sinit THEN RETURN END;
    FileWrapperUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FileWrapperUtil__clinit;
PROCEDURE FileWrapperUtil__initFields*(this: FileWrapperUtil);
BEGIN
END FileWrapperUtil__initFields;
PROCEDURE FileWrapperUtil__init_0__p*(this: FileWrapperUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileWrapperUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileWrapperUtil__init_0__p;
PROCEDURE FileWrapperUtil__new_0__p*(): Object;
  VAR this: FileWrapperUtil;
BEGIN
    FileWrapperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileWrapperUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileWrapperUtil__new_0__p;
PROCEDURE FileWrapperUtil__s_wrapFiles_1__pAO*(l_files: JObjArray): JObjArray;
  VAR
    l_abFileArray: JObjArray;
    l_index: INTEGER;
    l_e: Object;
    jres_N69109: Object;
    jexc_N69109: Object;
    jtbrk_N69109: BOOLEAN;
    jtcont_N69109: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N69109();
  BEGIN
            l_abFileArray := jr_newObjArray(jr_alen(l_files));
            IF jr_exc # NIL THEN RETURN END;
            l_index := (jr_alen(l_files) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_abFileArray.a[l_index] := AbFile__new_1__hO(jcast_File(l_files.a[l_index]));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_abFileArray; jret := TRUE; RETURN;
  END jtry_N69109;
BEGIN
    FileWrapperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69109 := FALSE; jtcont_N69109 := FALSE; jres_N69109 := NIL;
        jtry_N69109(); jres_N69109 := jr_takeExc();
        IF jres_N69109 # NIL THEN
            jexc_N69109 := jr_excObj(jres_N69109);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69109) THEN
                l_e := jexc_N69109;
            PreLogUtil__s_putSE_4__hTTTU(jr_str("Exception Wrapping Files"), jr_str("FileWrapperUtil"), jr_str("wrapFiles"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_newObjArray(0);
            ELSE
                jr_throw(jres_N69109);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END FileWrapperUtil__s_wrapFiles_1__pAO;
PROCEDURE FileWrapperUtil__s_wrapFile_1__pO*(l_file: Object): Object;
  VAR
    l_e: Object;
    jres_N69542: Object;
    jexc_N69542: Object;
    jtbrk_N69542: BOOLEAN;
    jtcont_N69542: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69542();
  BEGIN
            jretv := AbFile__new_1__hO(l_file); jret := TRUE; RETURN;
  END jtry_N69542;
BEGIN
    FileWrapperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69542 := FALSE; jtcont_N69542 := FALSE; jres_N69542 := NIL;
        jtry_N69542(); jres_N69542 := jr_takeExc();
        IF jres_N69542 # NIL THEN
            jexc_N69542 := jr_excObj(jres_N69542);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69542) THEN
                l_e := jexc_N69542;
            PreLogUtil__s_putSE_4__hTTTU(jr_str("Exception Wrapping File"), jr_str("FileWrapperUtil"), jr_str("wrapFile"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbFile__sget_NULL_FILE();
            ELSE
                jr_throw(jres_N69542);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END FileWrapperUtil__s_wrapFile_1__pO;

