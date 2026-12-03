(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom.document*)

(*jclass DomDocumentFileHelper extends Object*)
TYPE
  DomDocumentFileHelper* = POINTER TO DomDocumentFileHelperDesc;
  DomDocumentFileHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DomDocumentFileHelper__sinit: BOOLEAN;
PROCEDURE DomDocumentFileHelper__clinit*();
BEGIN
    IF DomDocumentFileHelper__sinit THEN RETURN END;
    DomDocumentFileHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DomDocumentFileHelper__clinit;
PROCEDURE DomDocumentFileHelper__initFields*(this: DomDocumentFileHelper);
BEGIN
END DomDocumentFileHelper__initFields;
PROCEDURE DomDocumentFileHelper__init_0__p*(this: DomDocumentFileHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DomDocumentFileHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DomDocumentFileHelper__init_0__p;
PROCEDURE DomDocumentFileHelper__new_0__p*(): Object;
  VAR this: DomDocumentFileHelper;
BEGIN
    DomDocumentFileHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DomDocumentFileHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DomDocumentFileHelper__new_0__p;
PROCEDURE DomDocumentFileHelper__s_createDocument_1__pO*(l_xmlFile: Object): Object;
  VAR
    l_e: Object;
    jres_N71959: Object;
    jexc_N71959: Object;
    jtbrk_N71959: BOOLEAN;
    jtcont_N71959: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71959();
  BEGIN
            jretv := DomDocumentHelper__s_create_1__hO(AbFileInputStream__s_createFromAbFile_1__hO(l_xmlFile)); jret := TRUE; RETURN;
  END jtry_N71959;
BEGIN
    DomDocumentFileHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71959 := FALSE; jtcont_N71959 := FALSE; jres_N71959 := NIL;
        jtry_N71959(); jres_N71959 := jr_takeExc();
        IF jres_N71959 # NIL THEN
            jexc_N71959 := jr_excObj(jres_N71959);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71959) THEN
                l_e := jexc_N71959;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N71959);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END DomDocumentFileHelper__s_createDocument_1__pO;
PROCEDURE DomDocumentFileHelper__s_save_2__pOO*(l_file: Object; l_document: Object);
  VAR
    l_dataOutputStream: Object;
    l_copyTransformerFactory: Object;
    l_copyTransformer: Object;
    l_domSource: Object;
    l_streamResult: Object;
    l_e: Object;
    jres_N72166: Object;
    jexc_N72166: Object;
    jtbrk_N72166: BOOLEAN;
    jtcont_N72166: BOOLEAN;
  PROCEDURE jtry_N72166();
  BEGIN
            l_copyTransformerFactory := TransformerFactory__s_newInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_copyTransformer := jm_newTransformer_0__h__cTransformerFactory(l_copyTransformerFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_domSource := DOMSource__new_1__hO(l_document);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_0__h__cAbFile(l_file) THEN
                jm_delete_0__h__cAbFile(l_file);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_streamResult := StreamResult__new_1__hO(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_transform_2__hOO__cTransformer(l_copyTransformer, l_domSource, l_streamResult);
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72166;
BEGIN
    DomDocumentFileHelper__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_dataOutputStream := NIL;
        jtbrk_N72166 := FALSE; jtcont_N72166 := FALSE; jres_N72166 := NIL;
        jtry_N72166(); jres_N72166 := jr_takeExc();
        IF jres_N72166 # NIL THEN
            jexc_N72166 := jr_excObj(jres_N72166);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72166) THEN
                l_e := jexc_N72166;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N72166);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END DomDocumentFileHelper__s_save_2__pOO;

