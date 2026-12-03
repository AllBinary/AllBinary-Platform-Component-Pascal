(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.backup*)

(*jclass BlisketBackupFactory extends Object*)
TYPE
  BlisketBackupFactory* = POINTER TO BlisketBackupFactoryDesc;
  BlisketBackupFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_stringUtil*: Object;
    f_commonStrings*: Object;
    f_directory*: Object;
  END;
VAR
  BlisketBackupFactory__sinit: BOOLEAN;
  BlisketBackupFactory__sv_instance*: Object;
PROCEDURE BlisketBackupFactory__sget_instance*(): Object; BEGIN BlisketBackupFactory__clinit(); RETURN BlisketBackupFactory__sv_instance END BlisketBackupFactory__sget_instance;
PROCEDURE BlisketBackupFactory__sset_instance*(v: Object): Object; BEGIN BlisketBackupFactory__clinit(); BlisketBackupFactory__sv_instance := v; RETURN v END BlisketBackupFactory__sset_instance;
PROCEDURE BlisketBackupFactory__clinit*();
BEGIN
    IF BlisketBackupFactory__sinit THEN RETURN END;
    BlisketBackupFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BlisketBackupFactory__sv_instance := BlisketBackupFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BlisketBackupFactory__clinit;
PROCEDURE BlisketBackupFactory__initFields*(this: BlisketBackupFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BlisketBackupFactory__initFields;
PROCEDURE BlisketBackupFactory__init_0__p*(this: BlisketBackupFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BlisketBackupFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BlisketBackupFactory__init_0__p;
PROCEDURE BlisketBackupFactory__new_0__p*(): Object;
  VAR this: BlisketBackupFactory;
BEGIN
    BlisketBackupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BlisketBackupFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BlisketBackupFactory__new_0__p;
PROCEDURE BlisketBackupFactory__s_getInstance_0__p*(): Object;
BEGIN
    BlisketBackupFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BlisketBackupFactory__sget_instance();
    RETURN NIL;
END BlisketBackupFactory__s_getInstance_0__p;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_getFileBasicArrayList_1__pT_rO*(l_pathString: Object): Object, EXTENSIBLE;
  VAR
    l_path: Object;
    l_file: Object;
BEGIN
        l_path := AbPath__new_2__hTT(l_pathString, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_path);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_search_2__hOZ__cDirectory(this.f_directory, l_file, TRUE);
    RETURN NIL;
END m_getFileBasicArrayList_1__pT_rO;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_backup_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_backupPath: Object;
    l_path: Object;
    l_fileBasicArrayList: Object;
    l_e: Object;
    jres_N76477: Object;
    jexc_N76477: Object;
    jtbrk_N76477: BOOLEAN;
    jtcont_N76477: BOOLEAN;
  PROCEDURE jtry_N76477();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_backupPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_path := AbPath__new_2__hTT(l_backupPath, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_fileBasicArrayList := BlisketBackupFactory__u_getFileBasicArrayList_1__hT(this.jself, l_backupPath);
            IF jr_exc # NIL THEN RETURN END;
            BlisketBackupFactory__u_backup_2__hOT(this.jself, l_fileBasicArrayList, jr_concat(jm_toFileSystemString_0__h__cAbPath(l_path), jr_str("backup.zip")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76477;
BEGIN
        jtbrk_N76477 := FALSE; jtcont_N76477 := FALSE; jres_N76477 := NIL;
        jtry_N76477(); jres_N76477 := jr_takeExc();
        IF jres_N76477 # NIL THEN
            jexc_N76477 := jr_excObj(jres_N76477);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76477) THEN
                l_e := jexc_N76477;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76477);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_backup_0__p_rV;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_backupViews_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_backupPath: Object;
    l_path: Object;
    l_fileBasicArrayList: Object;
    l_storeFrontsEntity: Object;
    l_storeFrontNamesBasicArrayList: Object;
    l_size: INTEGER;
    l_nextStore: Object;
    l_viewsPath: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N76993: Object;
    jexc_N76993: Object;
    jtbrk_N76993: BOOLEAN;
    jtcont_N76993: BOOLEAN;
  PROCEDURE jtry_N76993();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupViews()"));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_backupPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_path := AbPath__new_2__hTT(l_backupPath, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_fileBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontsEntity := jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontNamesBasicArrayList := jm_getStoreFrontNames_0__h__cStoreFrontsEntity(l_storeFrontsEntity);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_storeFrontNamesBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextStore := jcast_String(jm_get_1__hI__cBasicArrayList(l_storeFrontNamesBasicArrayList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_VIEWS_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextStore);
                IF jr_exc # NIL THEN RETURN END;
                l_viewsPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Backup Store Views: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextStore);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_viewsPath);
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("backupViews()"));
                IF jr_exc # NIL THEN RETURN END;
                jm_addAllList_1__hO__cBasicArrayList(l_fileBasicArrayList, BlisketBackupFactory__u_getFileBasicArrayList_1__hT(this.jself, l_viewsPath));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BlisketBackupFactory__u_backup_2__hOT(this.jself, l_fileBasicArrayList, jr_concat(jm_toFileSystemString_0__h__cAbPath(l_path), jr_str("backupViews.zip")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76993;
BEGIN
        jtbrk_N76993 := FALSE; jtcont_N76993 := FALSE; jres_N76993 := NIL;
        jtry_N76993(); jres_N76993 := jr_takeExc();
        IF jres_N76993 # NIL THEN
            jexc_N76993 := jr_excObj(jres_N76993);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76993) THEN
                l_e := jexc_N76993;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupViews()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76993);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_backupViews_0__p_rV;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_backupResources_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_backupPath: Object;
    l_path: Object;
    l_fileBasicArrayList: Object;
    l_storeFrontsEntity: Object;
    l_storeFrontNamesBasicArrayList: Object;
    l_size: INTEGER;
    l_nextStore: Object;
    l_storeFrontInterface: Object;
    l_resourcesPath: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78316: Object;
    jexc_N78316: Object;
    jtbrk_N78316: BOOLEAN;
    jtcont_N78316: BOOLEAN;
  PROCEDURE jtry_N78316();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupResources()"));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_backupPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_path := AbPath__new_2__hTT(l_backupPath, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_fileBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontsEntity := jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontNamesBasicArrayList := jm_getStoreFrontNames_0__h__cStoreFrontsEntity(l_storeFrontsEntity);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_storeFrontNamesBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            
            
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextStore := jcast_String(jm_get_1__hI__cBasicArrayList(l_storeFrontNamesBasicArrayList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_storeFrontInterface := jm_getStoreFrontInterface_1__hT__cStoreFrontsEntity(l_storeFrontsEntity, l_nextStore);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(l_storeFrontInterface));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCategoryPath_0__h__cStoreFrontInterface(l_storeFrontInterface));
                IF jr_exc # NIL THEN RETURN END;
                l_resourcesPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Backup Store Resrouces: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextStore);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_resourcesPath);
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("backupResources()"));
                IF jr_exc # NIL THEN RETURN END;
                jm_addAllList_1__hO__cBasicArrayList(l_fileBasicArrayList, BlisketBackupFactory__u_getFileBasicArrayList_1__hT(this.jself, l_resourcesPath));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BlisketBackupFactory__u_backup_2__hOT(this.jself, l_fileBasicArrayList, jr_concat(jm_toFileSystemString_0__h__cAbPath(l_path), jr_str("backupResources.zip")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78316;
BEGIN
        jtbrk_N78316 := FALSE; jtcont_N78316 := FALSE; jres_N78316 := NIL;
        jtry_N78316(); jres_N78316 := jr_takeExc();
        IF jres_N78316 # NIL THEN
            jexc_N78316 := jr_excObj(jres_N78316);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78316) THEN
                l_e := jexc_N78316;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupResources()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78316);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_backupResources_0__p_rV;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_backupJsps_0__p_rV*(), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_backupPath: Object;
    l_path: Object;
    l_fileBasicArrayList: Object;
    l_storeFrontsEntity: Object;
    l_storeFrontNamesBasicArrayList: Object;
    l_size: INTEGER;
    l_nextStore: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N79710: Object;
    jexc_N79710: Object;
    jtbrk_N79710: BOOLEAN;
    jtcont_N79710: BOOLEAN;
  PROCEDURE jtry_N79710();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupJsps()"));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_backupPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            l_path := AbPath__new_2__hTT(l_backupPath, jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil));
            IF jr_exc # NIL THEN RETURN END;
            l_fileBasicArrayList := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontsEntity := jm_getStoreFrontsEntityInstance_0__h__cStoreFrontsEntityFactory(StoreFrontsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_storeFrontNamesBasicArrayList := jm_getStoreFrontNames_0__h__cStoreFrontsEntity(l_storeFrontsEntity);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_storeFrontNamesBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextStore := jcast_String(jm_get_1__hI__cBasicArrayList(l_storeFrontNamesBasicArrayList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Backup Store Jsps: "), l_nextStore), this.jself, jr_str("backupJsps()"));
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextStore);
                IF jr_exc # NIL THEN RETURN END;
                jm_addAllList_1__hO__cBasicArrayList(l_fileBasicArrayList, BlisketBackupFactory__u_getFileBasicArrayList_1__hT(this.jself, jm_toString_0__h__cStringMaker(l_stringBuffer)));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BlisketBackupFactory__u_backup_2__hOT(this.jself, l_fileBasicArrayList, jr_concat(jm_toFileSystemString_0__h__cAbPath(l_path), jr_str("backupJsps.zip")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79710;
BEGIN
        jtbrk_N79710 := FALSE; jtcont_N79710 := FALSE; jres_N79710 := NIL;
        jtry_N79710(); jres_N79710 := jr_takeExc();
        IF jres_N79710 # NIL THEN
            jexc_N79710 := jr_excObj(jres_N79710);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79710) THEN
                l_e := jexc_N79710;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backupJsps()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79710);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_backupJsps_0__p_rV;
PROCEDURE (VAR this: BlisketBackupFactoryDesc) m_backup_2__pOT_rV*(l_fileBasicArrayList: Object; l_zipFile: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N80776: Object;
    jexc_N80776: Object;
    jtbrk_N80776: BOOLEAN;
    jtcont_N80776: BOOLEAN;
  PROCEDURE jtry_N80776();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ZipFile: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_zipFile);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" BasicArrayList: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, jm_size_0__h__cBasicArrayList(l_fileBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            PreLogUtil__s_put_3__hTOT(jr_concat(jr_str("Creating Backup Zip File: "), jm_toString_0__h__cStringMaker(l_stringBuffer)), this.jself, jr_str("backup()"));
            IF jr_exc # NIL THEN RETURN END;
            jm_create_2__hTO__cZipFileUtil(ZipFileUtil__s_getInstance_0__h(), l_zipFile, l_fileBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Created Backup Zip File"), this.jself, jr_str("backup()"));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80776;
BEGIN
        jtbrk_N80776 := FALSE; jtcont_N80776 := FALSE; jres_N80776 := NIL;
        jtry_N80776(); jres_N80776 := jr_takeExc();
        IF jres_N80776 # NIL THEN
            jexc_N80776 := jr_excObj(jres_N80776);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80776) THEN
                l_e := jexc_N80776;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("backup()"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80776);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_backup_2__pOT_rV;

