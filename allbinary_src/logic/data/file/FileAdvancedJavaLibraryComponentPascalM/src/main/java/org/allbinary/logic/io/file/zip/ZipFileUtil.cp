(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file.zip*)

(*jclass ZipFileUtil extends Object*)
TYPE
  ZipFileUtil* = POINTER TO ZipFileUtilDesc;
  ZipFileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  ZipFileUtil__sinit: BOOLEAN;
  ZipFileUtil__sv_instance*: Object;
PROCEDURE ZipFileUtil__sget_instance*(): Object; BEGIN ZipFileUtil__clinit(); RETURN ZipFileUtil__sv_instance END ZipFileUtil__sget_instance;
PROCEDURE ZipFileUtil__sset_instance*(v: Object): Object; BEGIN ZipFileUtil__clinit(); ZipFileUtil__sv_instance := v; RETURN v END ZipFileUtil__sset_instance;
PROCEDURE ZipFileUtil__clinit*();
BEGIN
    IF ZipFileUtil__sinit THEN RETURN END;
    ZipFileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ZipFileUtil__sv_instance := ZipFileUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ZipFileUtil__clinit;
PROCEDURE ZipFileUtil__initFields*(this: ZipFileUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ZipFileUtil__initFields;
PROCEDURE ZipFileUtil__init_0__p*(this: ZipFileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ZipFileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ZipFileUtil__init_0__p;
PROCEDURE ZipFileUtil__new_0__p*(): Object;
  VAR this: ZipFileUtil;
BEGIN
    ZipFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ZipFileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ZipFileUtil__new_0__p;
PROCEDURE ZipFileUtil__s_getInstance_0__p*(): Object;
BEGIN
    ZipFileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ZipFileUtil__sget_instance();
    RETURN NIL;
END ZipFileUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ZipFileUtilDesc) m_create_2__pTO_rV*(l_outFilename: Object; l_fileBasicArrayList: Object), EXTENSIBLE;
  VAR
    l_zipFile: Object;
    l_outputStream: Object;
    l_streamUtil: Object;
    l_stringBuffer: Object;
    l_byteArray: JIntArray;
    l_fileInputStream: Object;
    l_size: INTEGER;
    l_current: INTEGER;
    l_file: Object;
    l_e: Object;
    l_i: INTEGER;
    jres_N74026: Object;
    jexc_N74026: Object;
    jtbrk_N74026: BOOLEAN;
    jtcont_N74026: BOOLEAN;
    jres_N74794: Object;
    jexc_N74794: Object;
    jtbrk_N74794: BOOLEAN;
    jtcont_N74794: BOOLEAN;
  PROCEDURE ^ jtry_N74026();
  PROCEDURE ^ jtry_N74794();
  PROCEDURE jtry_N74026();
  BEGIN
            l_zipFile := AbFile__s_createAbFile_1__hT(l_outFilename);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_exists_0__h__cAbFile(l_zipFile) THEN
                jm_delete_0__h__cAbFile(l_zipFile);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_zipFile);
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := ZipOutputStream__new_1__hO(AbFileOutputStream__s_createFromAbFile_1__hO(l_zipFile));
            IF jr_exc # NIL THEN RETURN END;
            l_streamUtil := StreamUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_byteArray := jr_newIntArray(16384);
            IF jr_exc # NIL THEN RETURN END;
            
            l_size := jm_size_0__h__cBasicArrayList(l_fileBasicArrayList);
            IF jr_exc # NIL THEN RETURN END;
            l_current := 0;
            l_i := 0;
            WHILE (l_i < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_file := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_fileBasicArrayList, l_i));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDirectory_0__h__cAbFile(l_file) THEN
                ELSIF jm_isFile_0__h__cAbFile(l_file) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_current);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Creating Zip File Entry: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("create()"));
                    IF jr_exc # NIL THEN RETURN END;
                    jtbrk_N74794 := FALSE; jtcont_N74794 := FALSE; jres_N74794 := NIL;
                    jtry_N74794(); jres_N74794 := jr_takeExc();
                    IF jres_N74794 # NIL THEN
                        jexc_N74794 := jr_excObj(jres_N74794);
                        IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74794) THEN
                            l_e := jexc_N74794;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Skipping File (Probably Local): "), jm_getPath_0__h__cAbFile(l_file)), this.jself, jr_str("create()"));
                        IF jr_exc # NIL THEN RETURN END;
            ELSE
                            jr_throw(jres_N74794);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_current := l_current + 1;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(l_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74026;
  PROCEDURE jtry_N74794();
  BEGIN
                        l_fileInputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putNextEntry_1__hO__cZipOutputStream(l_outputStream, ZipEntry__new_1__hT(jm_getPath_0__h__cAbFile(l_file)));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_get_3__hOOAB__cStreamUtil(l_streamUtil, l_fileInputStream, l_outputStream, l_byteArray);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_closeEntry_0__h__cZipOutputStream(l_outputStream);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_close_1__hO__cStreamUtil(l_streamUtil, l_fileInputStream);
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N74794;
BEGIN
        jtbrk_N74026 := FALSE; jtcont_N74026 := FALSE; jres_N74026 := NIL;
        jtry_N74026(); jres_N74026 := jr_takeExc();
        IF jres_N74026 # NIL THEN
            jexc_N74026 := jr_excObj(jres_N74026);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74026) THEN
                l_e := jexc_N74026;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("create"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74026);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_create_2__pTO_rV;
PROCEDURE (VAR this: ZipFileUtilDesc) m_unzip_3__pTOT_rV*(l_path: Object; l_zipFile: Object; l_fileName: Object), EXTENSIBLE;
  VAR
    l_buffer: JIntArray;
    l_inputStream: Object;
    l_zipEntry: Object;
    l_stringBuffer: Object;
    l_fileUtil: Object;
    l_entryName: Object;
    l_entryFile: Object;
    l_dataOutputStream: Object;
    jres_N75444: Object;
    jexc_N75444: Object;
    jtbrk_N75444: BOOLEAN;
    jtcont_N75444: BOOLEAN;
  PROCEDURE jtry_N75444();
  BEGIN
            l_inputStream := ZipInputStream__new_1__hO(AbFileInputStream__s_createFromAbFile_1__hO(l_zipFile));
            IF jr_exc # NIL THEN RETURN END;
            
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileUtil := FileUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            WHILE ((jr_setO(l_zipEntry, jm_getNextEntry_0__h__cZipInputStream(l_inputStream))) # NIL) DO
                IF jr_exc # NIL THEN RETURN END;
                l_entryName := jm_getName_0__h__cZipEntry(l_zipEntry);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isDirectory_0__h__cZipEntry(l_zipEntry) THEN
                ELSE
                    l_entryFile := AbFile__s_createAbFile_1__hT(jr_concat(l_path, l_entryName));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ZipEntry Name: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_entryName);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isFile: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFile_0__h__cAbFile(l_entryFile));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" isDirectory: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isDirectory_0__h__cAbFile(l_entryFile));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" getParent: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getParent_0__h__cAbFile(l_entryFile));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("unzip"));
                    IF jr_exc # NIL THEN RETURN END;
                    l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_entryFile);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_write_3__hOOAB__cFileUtil(l_fileUtil, l_inputStream, l_dataOutputStream, l_buffer);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_closeEntry_0__h__cZipInputStream(l_inputStream);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75444;
BEGIN
        l_buffer := jr_newIntArray(16384);
        IF jr_exc # NIL THEN RETURN END;
        l_inputStream := NIL;
        jtbrk_N75444 := FALSE; jtcont_N75444 := FALSE; jres_N75444 := NIL;
        jtry_N75444(); jres_N75444 := jr_takeExc();
        IF jres_N75444 # NIL THEN
            jexc_N75444 := jr_excObj(jres_N75444);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75444);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_unzip_3__pTOT_rV;

