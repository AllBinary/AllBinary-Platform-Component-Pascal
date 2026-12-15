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
    jres_N69265: Object;
    jexc_N69265: Object;
    jtbrk_N69265: BOOLEAN;
    jtcont_N69265: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N69265();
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
  END jtry_N69265;
BEGIN
    FileWrapperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69265 := FALSE; jtcont_N69265 := FALSE; jres_N69265 := NIL;
        jtry_N69265(); jres_N69265 := jr_takeExc();
        IF jres_N69265 # NIL THEN
            jexc_N69265 := jr_excObj(jres_N69265);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69265) THEN
                l_e := jexc_N69265;
            PreLogUtil__s_putSE_4__hTTTU(jr_str("Exception Wrapping Files"), jr_str("FileWrapperUtil"), jr_str("wrapFiles"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_newObjArray(0);
            ELSE
                jr_throw(jres_N69265);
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
    jres_N69698: Object;
    jexc_N69698: Object;
    jtbrk_N69698: BOOLEAN;
    jtcont_N69698: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69698();
  BEGIN
            jretv := AbFile__new_1__hO(l_file); jret := TRUE; RETURN;
  END jtry_N69698;
BEGIN
    FileWrapperUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N69698 := FALSE; jtcont_N69698 := FALSE; jres_N69698 := NIL;
        jtry_N69698(); jres_N69698 := jr_takeExc();
        IF jres_N69698 # NIL THEN
            jexc_N69698 := jr_excObj(jres_N69698);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69698) THEN
                l_e := jexc_N69698;
            PreLogUtil__s_putSE_4__hTTTU(jr_str("Exception Wrapping File"), jr_str("FileWrapperUtil"), jr_str("wrapFile"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN AbFile__sget_NULL_FILE();
            ELSE
                jr_throw(jres_N69698);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END FileWrapperUtil__s_wrapFile_1__pO;

