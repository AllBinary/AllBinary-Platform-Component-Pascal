(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.osgi*)

(*jclass InputAutomationNewBundleRunnable extends Object implements RunnableInterface*)
TYPE
  InputAutomationNewBundleRunnable* = POINTER TO InputAutomationNewBundleRunnableDesc;
  InputAutomationNewBundleRunnableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_inputAutomationBundleActivator*: Object;
    f_running*: BOOLEAN;
    f_fileBasicArrayList*: Object;
  END;
VAR
  InputAutomationNewBundleRunnable__sinit: BOOLEAN;
  InputAutomationNewBundleRunnable__sv_FILE*: Object;
  InputAutomationNewBundleRunnable__sv_JAR_DIR_PROP*: Object;
  InputAutomationNewBundleRunnable__sv_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH*: Object;
  InputAutomationNewBundleRunnable__sv_MODULES_START_LEVEL*: INTEGER;
PROCEDURE InputAutomationNewBundleRunnable__sget_FILE*(): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); RETURN InputAutomationNewBundleRunnable__sv_FILE END InputAutomationNewBundleRunnable__sget_FILE;
PROCEDURE InputAutomationNewBundleRunnable__sset_FILE*(v: Object): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); InputAutomationNewBundleRunnable__sv_FILE := v; RETURN v END InputAutomationNewBundleRunnable__sset_FILE;
PROCEDURE InputAutomationNewBundleRunnable__sget_JAR_DIR_PROP*(): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); RETURN InputAutomationNewBundleRunnable__sv_JAR_DIR_PROP END InputAutomationNewBundleRunnable__sget_JAR_DIR_PROP;
PROCEDURE InputAutomationNewBundleRunnable__sset_JAR_DIR_PROP*(v: Object): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); InputAutomationNewBundleRunnable__sv_JAR_DIR_PROP := v; RETURN v END InputAutomationNewBundleRunnable__sset_JAR_DIR_PROP;
PROCEDURE InputAutomationNewBundleRunnable__sget_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH*(): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); RETURN InputAutomationNewBundleRunnable__sv_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH END InputAutomationNewBundleRunnable__sget_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH;
PROCEDURE InputAutomationNewBundleRunnable__sset_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH*(v: Object): Object; BEGIN InputAutomationNewBundleRunnable__clinit(); InputAutomationNewBundleRunnable__sv_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH := v; RETURN v END InputAutomationNewBundleRunnable__sset_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH;
PROCEDURE InputAutomationNewBundleRunnable__sget_MODULES_START_LEVEL*(): INTEGER; BEGIN InputAutomationNewBundleRunnable__clinit(); RETURN InputAutomationNewBundleRunnable__sv_MODULES_START_LEVEL END InputAutomationNewBundleRunnable__sget_MODULES_START_LEVEL;
PROCEDURE InputAutomationNewBundleRunnable__sset_MODULES_START_LEVEL*(v: INTEGER): INTEGER; BEGIN InputAutomationNewBundleRunnable__clinit(); InputAutomationNewBundleRunnable__sv_MODULES_START_LEVEL := v; RETURN v END InputAutomationNewBundleRunnable__sset_MODULES_START_LEVEL;
PROCEDURE InputAutomationNewBundleRunnable__clinit*();
BEGIN
    IF InputAutomationNewBundleRunnable__sinit THEN RETURN END;
    InputAutomationNewBundleRunnable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationNewBundleRunnable__sv_FILE := jr_str("file:");
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationNewBundleRunnable__sv_JAR_DIR_PROP := jr_str("org.knopflerfish.gosg.jars");
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationNewBundleRunnable__sv_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH := jr_str("ia/auto");
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationNewBundleRunnable__sv_MODULES_START_LEVEL := 8;
END InputAutomationNewBundleRunnable__clinit;
PROCEDURE InputAutomationNewBundleRunnable__initFields*(this: InputAutomationNewBundleRunnable);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputAutomationNewBundleRunnable__initFields;
PROCEDURE InputAutomationNewBundleRunnable__init_1__pO*(this: InputAutomationNewBundleRunnable; l_inputAutomationBundleActivator: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputAutomationNewBundleRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_inputAutomationBundleActivator := l_inputAutomationBundleActivator;
        this.f_fileBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END InputAutomationNewBundleRunnable__init_1__pO;
PROCEDURE InputAutomationNewBundleRunnable__new_1__pO*(l_inputAutomationBundleActivator: Object): Object;
  VAR this: InputAutomationNewBundleRunnable;
BEGIN
    InputAutomationNewBundleRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputAutomationNewBundleRunnable__init_1__pO(this, l_inputAutomationBundleActivator);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputAutomationNewBundleRunnable__new_1__pO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_setThread_1__pO_rV*(l_thread: Object), EXTENSIBLE;
BEGIN
END m_setThread_1__pO_rV;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_isRunning_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_running;
    RETURN FALSE;
END m_isRunning_0__p_rZ;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_setRunning_1__pZ_rV*(l_running: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_running := l_running;
END m_setRunning_1__pZ_rV;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_updateModules_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_bundle: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("updateModules"));
        IF jr_exc # NIL THEN RETURN END;
        l_list := InputAutomationNewBundleRunnable__u_findNewModules_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_bundle := InputAutomationNewBundleRunnable__u_install_1__hO(this.jself, jcast_URL(jm_get_1__hI__cBasicArrayList(l_list, l_index)));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_bundle # NIL) THEN
                jm_start_1__hI__cBundle(l_bundle, InputAutomationNewBundleRunnable__sget_MODULES_START_LEVEL());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateModules_0__p_rV;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_getAllJarSymbolicNameHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_jarFileBasicArrayList: Object;
    l_size: INTEGER;
    l_file: Object;
    l_fileInputStream: Object;
    l_jarInputStream: Object;
    l_manifest: Object;
    l_symbolicName: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getAllJarSymbolicNameHashMap"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jarFileBasicArrayList := InputAutomationNewBundleRunnable__u_getJarModuleFileBasicArrayList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Jar Module Files: "), jr_strO(l_jarFileBasicArrayList)), this.jself, jr_str("getAllJarSymbolicNameHashMap"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_jarFileBasicArrayList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_file := jcast_File(jm_get_1__hI__cBasicArrayList(l_jarFileBasicArrayList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~jm_isDirectory_0__h__cFile(l_file)) THEN
                l_fileInputStream := FileInputStream__new_1__hO(l_file);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_jarInputStream := JarInputStream__new_1__hO(l_fileInputStream);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_manifest := jm_getManifest_0__h__cJarInputStream(l_jarInputStream);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_manifest = NIL) THEN
                ELSE
                    l_symbolicName := jm_getValue_1__hT(jm_getMainAttributes_0__h__cManifest(l_manifest), Constants__sget_BUNDLE_SYMBOLICNAME());
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_symbolicName # NIL) THEN
                        jm_put_2__hTO__cHashMap(l_hashMap, l_symbolicName, URL__new_1__hT(jr_concat(InputAutomationNewBundleRunnable__sget_FILE(), jm_getAbsolutePath_0__h__cFile(l_file))));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_getAllJarSymbolicNameHashMap_0__p_rO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_getJarModuleFileBasicArrayList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_baseJarPath: Object;
    l_jarFileFilter: Object;
    l_path: Object;
    l_file: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getJarModuleFileBasicArrayList"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_baseJarPath := System__s_getProperty_1__hT(InputAutomationNewBundleRunnable__uget_JAR_DIR_PROP(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_startsWith_1__hT__cString(l_baseJarPath, InputAutomationNewBundleRunnable__sget_FILE()) THEN
            l_baseJarPath := jm_substring_1__hI__cString(l_baseJarPath, jm_length_0__h__cString(InputAutomationNewBundleRunnable__sget_FILE()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_jarFileFilter := BasicFileFilterUtil__s_getInstance_1__hT(jr_str(".jar"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_path := jr_concat(l_baseJarPath, InputAutomationNewBundleRunnable__sget_INPUT_AUTMATION_MODULE_BUNDLE_JAR_PATH());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Path: "), l_path), this.jself, jr_str("getJarModuleFileBasicArrayList"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := File__new_1__hT(l_path);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("File: "), jm_getAbsolutePath_0__h__cFile(l_file)), jr_str(" isDirectory: ")), jr_strZ(jm_isDirectory_0__h__cFile(l_file))), this.jself, jr_str("getJarModuleFileBasicArrayList"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_search_2__hOO__cSubDirectory(SubDirectory__s_getInstance_0__h(), l_jarFileFilter, FileWrapperUtil__s_wrapFile_1__hO(l_file));
    RETURN NIL;
END m_getJarModuleFileBasicArrayList_0__p_rO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_getInstalledJarSymbolicNameBasicArrayList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_bundleContext: Object;
    l_bundleArray: JObjArray;
    l_bundle: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getInstalledJarSymbolicNameBasicArrayList"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bundleContext := InputAutomationBundleActivator__s_getBundleContext_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bundleArray := jm_getBundles_0__h__cBundleContext(l_bundleContext);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_bundleArray # NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("bundleArray: "), jr_strI(jr_alen(l_bundleArray))), this.jself, jr_str("getInputAutomationModuleServices"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_bundleArray)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_bundle := l_bundleArray.a[l_index];
                jm_add_1__hT__cBasicArrayList(l_vector, jm_getSymbolicName_0__h__cBundle(l_bundle));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_getInstalledJarSymbolicNameBasicArrayList_0__p_rO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_isInstalled_1__pT_rZ*(l_symbolicName: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_list: Object;
    l_size: INTEGER;
    l_nextSymbolicName: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), l_symbolicName), this.jself, jr_str("isInstalled"));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_list := InputAutomationNewBundleRunnable__u_getInstalledJarSymbolicNameBasicArrayList_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_nextSymbolicName := jcast_String(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_1__hT__cString(l_nextSymbolicName, l_symbolicName) = 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isInstalled_1__pT_rZ;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_findNewModules_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_hashMap: Object;
    l_set: Object;
    l_symbolicNameArray: JObjArray;
    l_size: INTEGER;
    l_symbolicName: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("findNewModules"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := InputAutomationNewBundleRunnable__u_getAllJarSymbolicNameHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("All: "), jr_strO(l_hashMap)), this.jself, jr_str("findNewModules"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_set := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_symbolicNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_symbolicNameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_symbolicName := jcast_String(l_symbolicNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (~InputAutomationNewBundleRunnable__u_isInstalled_1__hT(this.jself, l_symbolicName)) THEN
                jm_add_1__hO__cBasicArrayList(l_vector, jm_get_1__hT__cHashMap(l_hashMap, l_symbolicName));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_vector;
    RETURN NIL;
END m_findNewModules_0__p_rO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_install_1__pO_rO*(l_url: Object): Object, EXTENSIBLE;
  VAR
    l_bundleContext: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_START__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strO(l_url)), this.jself, jr_str("install"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bundleContext := InputAutomationBundleActivator__s_getBundleContext_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_installBundle_1__hT__cBundleContext(l_bundleContext, jm_toString_0__h__cURL(l_url));
    RETURN NIL;
END m_install_1__pO_rO;
PROCEDURE (VAR this: InputAutomationNewBundleRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_timeHelper: Object;
    l_e: Object;
    jres_N79241: Object;
    jexc_N79241: Object;
    jtbrk_N79241: BOOLEAN;
    jtcont_N79241: BOOLEAN;
  PROCEDURE jtry_N79241();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            InputAutomationNewBundleRunnable__u_setRunning_1__hZ(this.jself, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            l_timeHelper := TimeDelayHelper__new_1__hI(1000);
            IF jr_exc # NIL THEN RETURN END;
            LOOP
                IF ~(InputAutomationNewBundleRunnable__u_isRunning_0__h(this.jself)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                jm_setStartTimeTNT_0__h__cTimeDelayHelper(l_timeHelper);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jgetf_ELAPSED__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_strJ(jm_getElapsedTNT_0__h__cTimeDelayHelper(l_timeHelper))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                InputAutomationNewBundleRunnable__u_updateModules_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                EXIT;
            END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79241;
BEGIN
        jtbrk_N79241 := FALSE; jtcont_N79241 := FALSE; jres_N79241 := NIL;
        jtry_N79241(); jres_N79241 := jr_takeExc();
        IF jres_N79241 # NIL THEN
            jexc_N79241 := jr_excObj(jres_N79241);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79241) THEN
                l_e := jexc_N79241;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79241);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_run_0__p_rV;

