(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.java.runtime.process.git*)

(*jclass GitProcessHelper extends Object*)
TYPE
  GitProcessHelper* = POINTER TO GitProcessHelperDesc;
  GitProcessHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_trackedStrings*: Object;
  END;
VAR
  GitProcessHelper__sinit: BOOLEAN;
  GitProcessHelper__sv_instance*: Object;
PROCEDURE GitProcessHelper__sget_instance*(): Object; BEGIN GitProcessHelper__clinit(); RETURN GitProcessHelper__sv_instance END GitProcessHelper__sget_instance;
PROCEDURE GitProcessHelper__sset_instance*(v: Object): Object; BEGIN GitProcessHelper__clinit(); GitProcessHelper__sv_instance := v; RETURN v END GitProcessHelper__sset_instance;
PROCEDURE GitProcessHelper__clinit*();
BEGIN
    IF GitProcessHelper__sinit THEN RETURN END;
    GitProcessHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GitProcessHelper__sv_instance := GitProcessHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GitProcessHelper__clinit;
PROCEDURE GitProcessHelper__initFields*(this: GitProcessHelper);
BEGIN
    this.f_trackedStrings := TrackedStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GitProcessHelper__initFields;
PROCEDURE GitProcessHelper__s_getInstance_0__p*(): Object;
BEGIN
    GitProcessHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GitProcessHelper__sget_instance();
    RETURN NIL;
END GitProcessHelper__s_getInstance_0__p;
PROCEDURE GitProcessHelper__init_0__p*(this: GitProcessHelper);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_THIS_IS_SLOW: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GitProcessHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_THIS_IS_SLOW := jr_str("This is slow consider path exclusion instead");
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(l_logUtil, l_THIS_IS_SLOW, this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END GitProcessHelper__init_0__p;
PROCEDURE GitProcessHelper__new_0__p*(): Object;
  VAR this: GitProcessHelper;
BEGIN
    GitProcessHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GitProcessHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GitProcessHelper__new_0__p;
PROCEDURE (VAR this: GitProcessHelperDesc) m_trackedFiles_2__pTT_rO*(l_rootAsString: Object; l_pathspec: Object): Object, EXTENSIBLE;
BEGIN
        RETURN GitProcessHelper__u_trackedFiles_3__hTTT(this.jself, l_rootAsString, l_pathspec, jr_str(".java"));
    RETURN NIL;
END m_trackedFiles_2__pTT_rO;
PROCEDURE (VAR this: GitProcessHelperDesc) m_trackedFiles_3__pTTT_rO*(l_rootAsString: Object; l_pathspec: Object; l_suffix: Object): Object, EXTENSIBLE;
  VAR
    l_process: Object;
    l_output: JIntArray;
    l_exitCode: INTEGER;
    l_files: Object;
    l_start: INTEGER;
    l_relativePath: Object;
    l_index: INTEGER;
BEGIN
        l_process := jm_start_0__h(jm_redirectError_1__hU__cProcessBuilder(ProcessBuilder__new_7__hTTTTTTT(jgetf_GIT_COMMAND__cTrackedStrings(this.f_trackedStrings), jgetf_CHANGE_DIRECTORY_OPTION__cTrackedStrings(this.f_trackedStrings), l_rootAsString, jgetf_LIST_FILES_COMMAND__cTrackedStrings(this.f_trackedStrings), jgetf_SEP_BY_NULL_CHAR_INSTEAD_OF_NEW_LINE__cTrackedStrings(this.f_trackedStrings), jgetf_PATHSPEC_SEPARATOR__cTrackedStrings(this.f_trackedStrings), l_pathspec), jgetf_INHERIT(ProcessBuilder__sget_Redirect())));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_output := jm_readAllBytes_0__h(jm_getInputStream_0__h__cProcess(l_process));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_exitCode := jm_waitFor_0__h__cProcess(l_process);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_exitCode # 0) THEN
            jr_throw(IllegalStateException__new_1__hT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("git ls-files failed for ")), l_rootAsString), jr_str(" with exit code ")), l_exitCode))));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_files := ArrayList__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_start := 0;
        
        l_index := 0;
        WHILE (l_index < jr_alen(l_output)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_output.a[l_index] = 0) THEN
                l_relativePath := String__new_4__hABIIU(l_output, l_start, (l_index - l_start), StandardCharsets__sget_UTF_8());
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_endsWith_1__hT__cString(l_relativePath, l_suffix) THEN
                    jm_add_1__hT__cList(l_files, l_relativePath);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_start := (l_index + 1);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_files;
    RETURN NIL;
END m_trackedFiles_3__pTTT_rO;
PROCEDURE (VAR this: GitProcessHelperDesc) m_isTracked_1__pO_rZ*(l_file: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_nativeFile: Object;
    l_parentFile: Object;
    l_process: Object;
    l_e: Object;
    jres_N79296: Object;
    jexc_N79296: Object;
    jtbrk_N79296: BOOLEAN;
    jtcont_N79296: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N79296();
  BEGIN
            l_nativeFile := AbFileNativeUtil__s_get_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_parentFile := jm_getParentFile_0__h__cFile(l_nativeFile);
            IF jr_exc # NIL THEN RETURN END;
            l_process := jm_start_0__h(jm_redirectErrorStream_1__hZ__cProcessBuilder(ProcessBuilder__new_7__hTTTTTTT(jgetf_GIT_COMMAND__cTrackedStrings(this.f_trackedStrings), jgetf_CHANGE_DIRECTORY_OPTION__cTrackedStrings(this.f_trackedStrings), jm_getPath_0__h__cFile(l_parentFile), jgetf_LIST_FILES_COMMAND__cTrackedStrings(this.f_trackedStrings), jgetf_ERROR_UNMATCH_OPTION__cTrackedStrings(this.f_trackedStrings), jgetf_PATHSPEC_SEPARATOR__cTrackedStrings(this.f_trackedStrings), jm_getName_0__h__cFile(l_nativeFile)), TRUE));
            IF jr_exc # NIL THEN RETURN END;
            jm_readAllBytes_0__h(jm_getInputStream_0__h__cProcess(l_process));
            IF jr_exc # NIL THEN RETURN END;
            jretv := (jm_waitFor_0__h__cProcess(l_process) = 0); jret := TRUE; RETURN;
  END jtry_N79296;
BEGIN
        jtbrk_N79296 := FALSE; jtcont_N79296 := FALSE; jres_N79296 := NIL;
        jtry_N79296(); jres_N79296 := jr_takeExc();
        IF jres_N79296 # NIL THEN
            jexc_N79296 := jr_excObj(jres_N79296);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N79296) THEN
                l_e := jexc_N79296;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N79296);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_isTracked_1__pO_rZ;

