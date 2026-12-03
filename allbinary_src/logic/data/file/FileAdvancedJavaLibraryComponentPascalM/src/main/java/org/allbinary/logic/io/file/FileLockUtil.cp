(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileLockUtil extends Object*)
TYPE
  FileLockUtil* = POINTER TO FileLockUtilDesc;
  FileLockUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  FileLockUtil__sinit: BOOLEAN;
  FileLockUtil__sv_instance*: Object;
PROCEDURE FileLockUtil__sget_instance*(): Object; BEGIN FileLockUtil__clinit(); RETURN FileLockUtil__sv_instance END FileLockUtil__sget_instance;
PROCEDURE FileLockUtil__sset_instance*(v: Object): Object; BEGIN FileLockUtil__clinit(); FileLockUtil__sv_instance := v; RETURN v END FileLockUtil__sset_instance;
PROCEDURE FileLockUtil__clinit*();
BEGIN
    IF FileLockUtil__sinit THEN RETURN END;
    FileLockUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileLockUtil__sv_instance := FileLockUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileLockUtil__clinit;
PROCEDURE FileLockUtil__initFields*(this: FileLockUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileLockUtil__initFields;
PROCEDURE FileLockUtil__s_getInstance_0__p*(): Object;
BEGIN
    FileLockUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileLockUtil__sget_instance();
    RETURN NIL;
END FileLockUtil__s_getInstance_0__p;
PROCEDURE FileLockUtil__init_0__p*(this: FileLockUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileLockUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileLockUtil__init_0__p;
PROCEDURE FileLockUtil__new_0__p*(): Object;
  VAR this: FileLockUtil;
BEGIN
    FileLockUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileLockUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileLockUtil__new_0__p;
PROCEDURE (VAR this: FileLockUtilDesc) m_getAll_2__pOZ_rO*(l_vector: Object; l_isReturnOnFailure: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_fileLockVector: Object;
    l_size: INTEGER;
    l_file: Object;
    l_fileLock: Object;
    l_index: INTEGER;
BEGIN
        l_fileLockVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_file := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fileLock := FileLockUtil__u_getLock_1__hO(this.jself, l_file);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_fileLock # NIL) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("File Lock Obtained: "), jm_getAbsolutePath_0__h__cAbFile(l_file)), this.jself, jr_str("getAll"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_fileLockVector, l_fileLock);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF l_isReturnOnFailure THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Total Locks Obtained: "), jr_strI(jm_size_0__h__cBasicArrayList(l_fileLockVector))), this.jself, jr_str("getAll"));
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN l_fileLockVector;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Total Locks Obtained: "), jr_strI(jm_size_0__h__cBasicArrayList(l_fileLockVector))), this.jself, jr_str("getAll"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fileLockVector;
    RETURN NIL;
END m_getAll_2__pOZ_rO;
PROCEDURE (VAR this: FileLockUtilDesc) m_getAllPossible_1__pO_rO*(l_vector: Object): Object, EXTENSIBLE;
BEGIN
        RETURN FileLockUtil__u_getAll_2__hOZ(this.jself, l_vector, FALSE);
    RETURN NIL;
END m_getAllPossible_1__pO_rO;
PROCEDURE (VAR this: FileLockUtilDesc) m_getAllOrNone_1__pO_rO*(l_vector: Object): Object, EXTENSIBLE;
  VAR
    l_fileLockVector: Object;
BEGIN
        l_fileLockVector := FileLockUtil__u_getAll_2__hOZ(this.jself, l_vector, TRUE);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cBasicArrayList(l_vector) # jm_size_0__h__cBasicArrayList(l_fileLockVector)) THEN
            RETURN BasicArrayListD__new_0__h();
        ELSE
            RETURN l_fileLockVector;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getAllOrNone_1__pO_rO;
PROCEDURE (VAR this: FileLockUtilDesc) m_getLock_1__pO_rO*(l_file: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72502: Object;
    jexc_N72502: Object;
    jtbrk_N72502: BOOLEAN;
    jtcont_N72502: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72502();
  BEGIN
            jretv := FileLockUtil__u_getLock_1__hO(this.jself, AbFileOutputStream__s_createFromAbFileAppend_2__hOZ(l_file, TRUE)); jret := TRUE; RETURN;
  END jtry_N72502;
BEGIN
        jtbrk_N72502 := FALSE; jtcont_N72502 := FALSE; jres_N72502 := NIL;
        jtry_N72502(); jres_N72502 := jr_takeExc();
        IF jres_N72502 # NIL THEN
            jexc_N72502 := jr_excObj(jres_N72502);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72502) THEN
                l_e := jexc_N72502;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception returns null"), this.jself, jr_str("getLock"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jretv := NIL;
            RETURN jretv;
            ELSE
                jr_throw(jres_N72502);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLock_1__pO_rO;
PROCEDURE (VAR this: FileLockUtilDesc) m_getLock_1__pO_rO*(l_fileOutputStream: Object): Object, EXTENSIBLE;
  VAR
    l_fileLock: Object;
    l_e: Object;
    jres_N72709: Object;
    jexc_N72709: Object;
    jtbrk_N72709: BOOLEAN;
    jtcont_N72709: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72709();
  BEGIN
            l_fileLock := FileLockUtil__u_getLock_1__hO(this.jself, jm_getChannel_0__h__cAbFileOutputStream(l_fileOutputStream));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_fileLock; jret := TRUE; RETURN;
  END jtry_N72709;
BEGIN
        jtbrk_N72709 := FALSE; jtcont_N72709 := FALSE; jres_N72709 := NIL;
        jtry_N72709(); jres_N72709 := jr_takeExc();
        IF jres_N72709 # NIL THEN
            jexc_N72709 := jr_excObj(jres_N72709);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72709) THEN
                l_e := jexc_N72709;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception returns null"), this.jself, jr_str("getLock"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jretv := NIL;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileOutputStream"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jretv;
            ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileOutputStream"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N72709);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileOutputStream"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLock_1__pO_rO;
PROCEDURE (VAR this: FileLockUtilDesc) m_getLock_1__pO_rO*(l_fileChannel: Object): Object, EXTENSIBLE;
  VAR
    l_fileLock: Object;
    l_e: Object;
    jres_N73016: Object;
    jexc_N73016: Object;
    jtbrk_N73016: BOOLEAN;
    jtcont_N73016: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73016();
  BEGIN
            l_fileLock := jm_tryLock_0__h__cFileChannel(l_fileChannel);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_fileLock; jret := TRUE; RETURN;
  END jtry_N73016;
BEGIN
        jtbrk_N73016 := FALSE; jtcont_N73016 := FALSE; jres_N73016 := NIL;
        jtry_N73016(); jres_N73016 := jr_takeExc();
        IF jres_N73016 # NIL THEN
            jexc_N73016 := jr_excObj(jres_N73016);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73016) THEN
                l_e := jexc_N73016;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception returns null"), this.jself, jr_str("getLock"), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            jretv := NIL;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileChannel"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_0__h__cFileChannel(l_fileChannel);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jretv;
            ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileChannel"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_0__h__cFileChannel(l_fileChannel);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N73016);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Finally - Closing FileChannel"), this.jself, jr_str("getLock"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_0__h__cFileChannel(l_fileChannel);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getLock_1__pO_rO;

