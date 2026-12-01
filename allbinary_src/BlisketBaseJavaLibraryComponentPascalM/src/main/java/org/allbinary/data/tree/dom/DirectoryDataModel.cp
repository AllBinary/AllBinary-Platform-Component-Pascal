(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass DirectoryDataModel extends Object implements DomNodeInterface TransformInterface*)
TYPE
  DirectoryDataModel* = POINTER TO DirectoryDataModelDesc;
  DirectoryDataModelDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_fileBasicArrayList*: Object;
    f_transformDocumentInterface*: Object;
    f_NO_TYPE*: INTEGER;
  END;
VAR
  DirectoryDataModel__sinit: BOOLEAN;
PROCEDURE DirectoryDataModel__clinit*();
BEGIN
    IF DirectoryDataModel__sinit THEN RETURN END;
    DirectoryDataModel__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DirectoryDataModel__clinit;
PROCEDURE DirectoryDataModel__initFields*(this: DirectoryDataModel);
BEGIN
    this.f_NO_TYPE := 0;
END DirectoryDataModel__initFields;
PROCEDURE DirectoryDataModel__init_1__pO*(this: DirectoryDataModel; l_file: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectoryDataModel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_fileBasicArrayList := jm_search_1__hO__cDirectory(Directory__s_getInstance_0__h(), l_file);
        IF jr_exc # NIL THEN RETURN END;
        this.f_transformDocumentInterface := jcast_TransformDocumentInterface(TransformDocumentFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END DirectoryDataModel__init_1__pO;
PROCEDURE DirectoryDataModel__new_1__pO*(l_file: Object): Object;
  VAR this: DirectoryDataModel;
BEGIN
    DirectoryDataModel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectoryDataModel__init_1__pO(this, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectoryDataModel__new_1__pO;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_getTypeId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_NO_TYPE;
    RETURN 0;
END m_getTypeId_0__p_rI;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_setTransformDocumentInterface_1__pO_rV*(l_transformDocumentInterface: Object), EXTENSIBLE;
BEGIN
        this.f_transformDocumentInterface := l_transformDocumentInterface;
END m_setTransformDocumentInterface_1__pO_rV;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_getTransformDocumentInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_transformDocumentInterface;
    RETURN NIL;
END m_getTransformDocumentInterface_0__p_rO;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_dirNode: Object;
    l_size: INTEGER;
    l_nextFile: Object;
    l_fileNode: Object;
    l_index: INTEGER;
BEGIN
        l_dirNode := jm_createElement_1__hT__cDocument(l_document, jr_str("dir"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_fileBasicArrayList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextFile := jcast_AbFile(jm_get_1__hI__cBasicArrayList(this.f_fileBasicArrayList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fileNode := jm_toXmlNode_1__hO__cFileDomDataModel(FileDomDataModel__new_1__hO(l_nextFile), l_document);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_dirNode, l_fileNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_dirNode;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getDoc_0__h__cTransformDocumentInterface(DirectoryDataModel__u_getTransformDocumentInterface_0__h(this.jself));
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: DirectoryDataModelDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := DirectoryDataModel__u_toXmlNode_1__hO(this.jself, jm_getDoc_0__h__cTransformDocumentInterface(DirectoryDataModel__u_getTransformDocumentInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(jm_getBaseNode_0__h__cTransformDocumentInterface(DirectoryDataModel__u_getTransformDocumentInterface_0__h(this.jself)), l_node);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN XmlDocumentHelper__s_toString_1__hO(jm_getDoc_0__h__cTransformDocumentInterface(DirectoryDataModel__u_getTransformDocumentInterface_0__h(this.jself)));
    RETURN NIL;
END m_view_0__p_rT;

