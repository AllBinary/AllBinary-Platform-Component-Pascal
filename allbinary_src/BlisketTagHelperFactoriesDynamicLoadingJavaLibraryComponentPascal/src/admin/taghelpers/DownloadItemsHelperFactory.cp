(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass DownloadItemsHelperFactory extends Object implements TagHelperFactoryInterface*)
TYPE
  DownloadItemsHelperFactory* = POINTER TO DownloadItemsHelperFactoryDesc;
  DownloadItemsHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DownloadItemsHelperFactory__sinit: BOOLEAN;
  DownloadItemsHelperFactory__sv_CLASSNAME*: Object;
  DownloadItemsHelperFactory__sv_FACTORYNAME*: Object;
PROCEDURE DownloadItemsHelperFactory__sget_CLASSNAME*(): Object; BEGIN DownloadItemsHelperFactory__clinit(); RETURN DownloadItemsHelperFactory__sv_CLASSNAME END DownloadItemsHelperFactory__sget_CLASSNAME;
PROCEDURE DownloadItemsHelperFactory__sset_CLASSNAME*(v: Object): Object; BEGIN DownloadItemsHelperFactory__clinit(); DownloadItemsHelperFactory__sv_CLASSNAME := v; RETURN v END DownloadItemsHelperFactory__sset_CLASSNAME;
PROCEDURE DownloadItemsHelperFactory__sget_FACTORYNAME*(): Object; BEGIN DownloadItemsHelperFactory__clinit(); RETURN DownloadItemsHelperFactory__sv_FACTORYNAME END DownloadItemsHelperFactory__sget_FACTORYNAME;
PROCEDURE DownloadItemsHelperFactory__sset_FACTORYNAME*(v: Object): Object; BEGIN DownloadItemsHelperFactory__clinit(); DownloadItemsHelperFactory__sv_FACTORYNAME := v; RETURN v END DownloadItemsHelperFactory__sset_FACTORYNAME;
PROCEDURE DownloadItemsHelperFactory__clinit*();
BEGIN
    IF DownloadItemsHelperFactory__sinit THEN RETURN END;
    DownloadItemsHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsHelperFactory__sv_CLASSNAME := jr_str("admin.taghelpers.DownloadItemsHelper");
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsHelperFactory__sv_FACTORYNAME := jr_str("DownloadItemsHelperFactory");
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsHelperFactory__clinit;
PROCEDURE DownloadItemsHelperFactory__initFields*(this: DownloadItemsHelperFactory);
BEGIN
END DownloadItemsHelperFactory__initFields;
PROCEDURE DownloadItemsHelperFactory__init_0__p*(this: DownloadItemsHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsHelperFactory__init_0__p;
PROCEDURE DownloadItemsHelperFactory__new_0__p*(): Object;
  VAR this: DownloadItemsHelperFactory;
BEGIN
    DownloadItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: DownloadItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HelperFactory__s_getInstance_4__hTTOO(DownloadItemsHelperFactory__uget_FACTORYNAME(this.jself), DownloadItemsHelperFactory__uget_CLASSNAME(this.jself), l_hashMap, l_pageContext);
    RETURN NIL;
END m_getInstance_2__pOO_rO;

