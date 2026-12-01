(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass DownloadItemsRequestHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  DownloadItemsRequestHelperFactory* = POINTER TO DownloadItemsRequestHelperFactoryDesc;
  DownloadItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DownloadItemsRequestHelperFactory__sinit: BOOLEAN;
  DownloadItemsRequestHelperFactory__sv_CLASSNAME*: Object;
  DownloadItemsRequestHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE DownloadItemsRequestHelperFactory__sget_CLASSNAME*(): Object; BEGIN DownloadItemsRequestHelperFactory__clinit(); RETURN DownloadItemsRequestHelperFactory__sv_CLASSNAME END DownloadItemsRequestHelperFactory__sget_CLASSNAME;
PROCEDURE DownloadItemsRequestHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN DownloadItemsRequestHelperFactory__clinit(); DownloadItemsRequestHelperFactory__sv_CLASSNAME := v; RETURN v END DownloadItemsRequestHelperFactory__sset_CLASSNAME;
PROCEDURE DownloadItemsRequestHelperFactory__sget_FACTORYNAME*(): Object; BEGIN DownloadItemsRequestHelperFactory__clinit(); RETURN DownloadItemsRequestHelperFactory__sv_FACTORYNAME END DownloadItemsRequestHelperFactory__sget_FACTORYNAME;
PROCEDURE DownloadItemsRequestHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN DownloadItemsRequestHelperFactory__clinit(); DownloadItemsRequestHelperFactory__sv_FACTORYNAME := v; RETURN v END DownloadItemsRequestHelperFactory__sset_FACTORYNAME;
PROCEDURE DownloadItemsRequestHelperFactory__clinit*();
BEGIN
    IF DownloadItemsRequestHelperFactory__sinit THEN RETURN END;
    DownloadItemsRequestHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsRequestHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.DownloadItemsRequestHelper");
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsRequestHelperFactory__sv_FACTORYNAME := jr_str("DownloadItemsRequestHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelperFactory__clinit;
PROCEDURE DownloadItemsRequestHelperFactory__initFields*(this: DownloadItemsRequestHelperFactory);
BEGIN
END DownloadItemsRequestHelperFactory__initFields;
PROCEDURE DownloadItemsRequestHelperFactory__init_0__p*(this: DownloadItemsRequestHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelperFactory__init_0__p;
PROCEDURE DownloadItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: DownloadItemsRequestHelperFactory;
BEGIN
    DownloadItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: DownloadItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(DownloadItemsRequestHelperFactory__uget_FACTORYNAME(this.jself), DownloadItemsRequestHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

