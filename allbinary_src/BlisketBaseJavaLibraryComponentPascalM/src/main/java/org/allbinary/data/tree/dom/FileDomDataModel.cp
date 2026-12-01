(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass FileDomDataModel extends Object implements DomNodeInterface*)
TYPE
  FileDomDataModel* = POINTER TO FileDomDataModelDesc;
  FileDomDataModelDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_file*: Object;
  END;
VAR
  FileDomDataModel__sinit: BOOLEAN;
PROCEDURE FileDomDataModel__clinit*();
BEGIN
    IF FileDomDataModel__sinit THEN RETURN END;
    FileDomDataModel__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FileDomDataModel__clinit;
PROCEDURE FileDomDataModel__initFields*(this: FileDomDataModel);
BEGIN
END FileDomDataModel__initFields;
PROCEDURE FileDomDataModel__init_1__pO*(this: FileDomDataModel; l_file: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileDomDataModel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_file := l_file;
END FileDomDataModel__init_1__pO;
PROCEDURE FileDomDataModel__new_1__pO*(l_file: Object): Object;
  VAR this: FileDomDataModel;
BEGIN
    FileDomDataModel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileDomDataModel__init_1__pO(this, l_file);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileDomDataModel__new_1__pO;
PROCEDURE (VAR this: FileDomDataModelDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_tableMappingInterface: Object;
    l_hashMap: Object;
BEGIN
        l_tableMappingInterface := jcast_TableMappingInterface(FileTableMapping__new_1__hO(this.f_file));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cTableMappingInterface(l_tableMappingInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModDomHelper__s_createNodeWithValueNodes_3__hOTO(l_document, jr_str("file"), l_hashMap);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

