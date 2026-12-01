(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass GraphicItemFactory extends Object*)
TYPE
  GraphicItemFactory* = POINTER TO GraphicItemFactoryDesc;
  GraphicItemFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_graphicItems*: Object;
    f_DEFAULT*: Object;
  END;
VAR
  GraphicItemFactory__sinit: BOOLEAN;
  GraphicItemFactory__sv_instance*: Object;
PROCEDURE GraphicItemFactory__sget_instance*(): Object; BEGIN GraphicItemFactory__clinit(); RETURN GraphicItemFactory__sv_instance END GraphicItemFactory__sget_instance;
PROCEDURE GraphicItemFactory__sset_instance*(v: Object): Object; BEGIN GraphicItemFactory__clinit(); GraphicItemFactory__sv_instance := v; RETURN v END GraphicItemFactory__sset_instance;
PROCEDURE GraphicItemFactory__clinit*();
BEGIN
    IF GraphicItemFactory__sinit THEN RETURN END;
    GraphicItemFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GraphicItemFactory__sv_instance := GraphicItemFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GraphicItemFactory__clinit;
PROCEDURE GraphicItemFactory__initFields*(this: GraphicItemFactory);
BEGIN
    this.f_DEFAULT := SelectionToolFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GraphicItemFactory__initFields;
PROCEDURE GraphicItemFactory__s_getInstance_0__p*(): Object;
BEGIN
    GraphicItemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GraphicItemFactory__sget_instance();
    RETURN NIL;
END GraphicItemFactory__s_getInstance_0__p;
PROCEDURE GraphicItemFactory__init_0__p*(this: GraphicItemFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GraphicItemFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_graphicItems := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(this.f_graphicItems, LinesGraphicItem__s_getStaticName_0__h(), LinesGraphicItemFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END GraphicItemFactory__init_0__p;
PROCEDURE GraphicItemFactory__new_0__p*(): Object;
  VAR this: GraphicItemFactory;
BEGIN
    GraphicItemFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicItemFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicItemFactory__new_0__p;
PROCEDURE (VAR this: GraphicItemFactoryDesc) m_getInstance_1__pT_rO*(l_itemName: Object): Object, EXTENSIBLE;
  VAR
    l_graphicsItemInterfaceFactoryInterface: Object;
BEGIN
        l_graphicsItemInterfaceFactoryInterface := jcast_GraphicsItemInterfaceFactoryInterface(jm_get_1__hT__cHashMap(this.f_graphicItems, l_itemName));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_graphicsItemInterfaceFactoryInterface = NIL) THEN
            l_graphicsItemInterfaceFactoryInterface := GraphicItemFactory__uget_DEFAULT(this.jself);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_graphicsItemInterfaceFactoryInterface;
    RETURN NIL;
END m_getInstance_1__pT_rO;
PROCEDURE (VAR this: GraphicItemFactoryDesc) m_getInstance_1__pO_rO*(l_graphicItemNodeList: Object): Object, EXTENSIBLE;
  VAR
    l_numberOfItems: INTEGER;
    l_graphicItemHashMap: Object;
    l_graphicItem: Object;
    l_index: INTEGER;
BEGIN
        l_numberOfItems := jm_size_0__h__cBasicArrayList(l_graphicItemNodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphicItemHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF LOGGING__s_contains_1__hO(LOGGING__sget_MENUEVENT()) THEN
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfItems) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_graphicItem := GraphicItemBuilder__s_getInstance_1__hO(jcast_Node(jm_get_1__hI__cBasicArrayList(l_graphicItemNodeList, l_index)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cHashMap(l_graphicItemHashMap, jm_getTreeNode_0__h__cGraphicItemInterface(l_graphicItem), l_graphicItem);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_graphicItemHashMap;
    RETURN NIL;
END m_getInstance_1__pO_rO;

