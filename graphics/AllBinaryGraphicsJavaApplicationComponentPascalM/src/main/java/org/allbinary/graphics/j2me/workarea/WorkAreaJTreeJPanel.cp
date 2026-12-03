(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea*)

(*jclass WorkAreaJTreeJPanel extends JPanel*)
TYPE
  WorkAreaJTreeJPanel* = POINTER TO WorkAreaJTreeJPanelDesc;
  WorkAreaJTreeJPanelDesc* = EXTENSIBLE RECORD (JPanelDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_rootTreeNode*: Object;
    f_workAreaJTree*: Object;
    f_highlightedBasicArrayList*: Object;
    f_copyJMenuItem*: Object;
    f_deleteJMenuItem*: Object;
    f_itemJPopupMenu*: Object;
    f_itemJScrollPane1*: Object;
    f_rotateJMenuItem*: Object;
    f_workAreaPropertiesJPanel*: Object;
  END;
VAR
  WorkAreaJTreeJPanel__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel__clinit*();
BEGIN
    IF WorkAreaJTreeJPanel__sinit THEN RETURN END;
    WorkAreaJTreeJPanel__sinit := TRUE;
    JPanel__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkAreaJTreeJPanel__clinit;
PROCEDURE WorkAreaJTreeJPanel__initFields*(this: WorkAreaJTreeJPanel);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkAreaJTreeJPanel__initFields;
PROCEDURE WorkAreaJTreeJPanel__init_1__pT*(this: WorkAreaJTreeJPanel; l_workAreaName: Object);
BEGIN
    JPanel__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkAreaJTreeJPanel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_initComponents_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rootTreeNode := DefaultMutableTreeNode__new_1__hT(l_workAreaName);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAll_0__h__cJPanel(this.f_workAreaPropertiesJPanel);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_updateTree_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_highlightedBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END WorkAreaJTreeJPanel__init_1__pT;
PROCEDURE WorkAreaJTreeJPanel__new_1__pT*(l_workAreaName: Object): Object;
  VAR this: WorkAreaJTreeJPanel;
BEGIN
    WorkAreaJTreeJPanel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkAreaJTreeJPanel__init_1__pT(this, l_workAreaName);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel__new_1__pT;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_add_1__pO_rV*(l_treeNode: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cDefaultMutableTreeNode(this.f_rootTreeNode, l_treeNode);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_updateTree_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_workAreaJTree := JTree__new_1__hO(this.f_rootTreeNode);
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJTree(this.f_workAreaJTree, WorkAreaJTreeJPanel_1__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_removeAll_0__h__cJPanel(this.f_workAreaPropertiesJPanel);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPanel(this.f_workAreaPropertiesJPanel, this.f_workAreaJTree);
        IF jr_exc # NIL THEN RETURN END;
END m_updateTree_0__p_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_getNode_1__pAO_rO*(l_treePathArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_basicArrayList: Object;
    l_index: INTEGER;
BEGIN
        l_basicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_treePathArray # NIL) THEN
            l_index := 0;
            WHILE (l_index < jr_alen(l_treePathArray)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(l_basicArrayList, WorkAreaJTreeJPanel__u_getNode_1__hO(this.jself, l_treePathArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_basicArrayList;
    RETURN NIL;
END m_getNode_1__pAO_rO;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_getNode_1__pO_rO*(l_treePath: Object): Object, EXTENSIBLE;
  VAR
    l_obj: JObjArray;
    l_node: Object;
BEGIN
        IF (l_treePath # NIL) THEN
            l_obj := jm_getPath_0__h__cTreePath(l_treePath);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_obj # NIL) THEN
                l_node := jcast_DefaultMutableTreeNode(l_obj.a[(jr_alen(l_obj) - 1)]);
                IF jr_exc # NIL THEN RETURN NIL END;
                RETURN l_node;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NIL;
    RETURN NIL;
END m_getNode_1__pO_rO;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_deselectAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_node: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_highlightedBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("size: "), jr_strI(l_size)), this.jself, jr_str("deselectAll"));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_node := jcast_DefaultMutableTreeNode(jm_get_1__hI__cBasicArrayList(this.f_highlightedBasicArrayList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            MyGraphicItemEventService__s_fire_1__hO(MyGraphicItemEvent__new_1__hO(MyGraphicItemEventSource__new_2__hTO(MyGraphicItemEventService__sget_DESELECT(), l_node)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_highlightedBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
END m_deselectAll_0__p_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_selectGraphicItem_1__pO_rV*(l_node: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_highlightedBasicArrayList, l_node);
        IF jr_exc # NIL THEN RETURN END;
        MyGraphicItemEventService__s_fire_1__hO(MyGraphicItemEvent__new_1__hO(MyGraphicItemEventSource__new_2__hTO(MyGraphicItemEventService__sget_SELECT(), l_node)));
        IF jr_exc # NIL THEN RETURN END;
END m_selectGraphicItem_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_removeGraphicItem_1__pO_rV*(l_node: Object), EXTENSIBLE;
BEGIN
        MyGraphicItemEventService__s_fire_1__hO(MyGraphicItemEvent__new_1__hO(MyGraphicItemEventSource__new_2__hTO(MyGraphicItemEventService__sget_DELETE(), l_node)));
        IF jr_exc # NIL THEN RETURN END;
END m_removeGraphicItem_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_removeCanvas_1__pO_rV*(l_node: Object), EXTENSIBLE;
BEGIN
        MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTO(MyCanvasEventService__sget_DELETE(), l_node)));
        IF jr_exc # NIL THEN RETURN END;
END m_removeCanvas_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_remove_1__pO_rV*(l_treePath: Object), EXTENSIBLE;
  VAR
    l_node: Object;
    l_parent: Object;
BEGIN
        l_node := WorkAreaJTreeJPanel__u_getNode_1__hO(this.jself, l_treePath);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_node # NIL) THEN
            IF jisa_CanvasTreeLabel(jm_getUserObject_0__h__cDefaultMutableTreeNode(l_node)) THEN
                WorkAreaJTreeJPanel__u_removeCanvas_1__hO(this.jself, l_node);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                WorkAreaJTreeJPanel__u_removeGraphicItem_1__hO(this.jself, l_node);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_parent := jcast_DefaultMutableTreeNode(jm_getParent_0__h__cDefaultMutableTreeNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
        jm_remove_1__hO__cDefaultMutableTreeNode(l_parent, l_node);
        IF jr_exc # NIL THEN RETURN END;
END m_remove_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_copy_0__p_rV*(), EXTENSIBLE;
  VAR
    l_treePath: Object;
BEGIN
        l_treePath := jm_getSelectionPath_0__h__cJTree(this.f_workAreaJTree);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_copy_1__hO(this.jself, l_treePath);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_updateTree_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_expand_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_repaint_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_copy_0__p_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_copy_1__pO_rV*(l_treePath: Object), EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := WorkAreaJTreeJPanel__u_getNode_1__hO(this.jself, l_treePath);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_node # NIL) THEN
            IF jisa_CanvasTreeLabel(jm_getUserObject_0__h__cDefaultMutableTreeNode(l_node)) THEN
                MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTO(MyCanvasEventService__sget_DUPLICATE(), l_node)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                MyGraphicItemEventService__s_fire_1__hO(MyGraphicItemEvent__new_1__hO(MyGraphicItemEventSource__new_2__hTO(MyGraphicItemEventService__sget_DUPLICATE(), l_node)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_copy_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_rotate_2__pOD_rV*(l_treePath: Object; l_angle: REAL), EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := WorkAreaJTreeJPanel__u_getNode_1__hO(this.jself, l_treePath);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_node # NIL) THEN
            IF jisa_CanvasTreeLabel(jm_getUserObject_0__h__cDefaultMutableTreeNode(l_node)) THEN
                MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_3__hTDO(MyCanvasEventService__sget_ROTATE(), l_angle, l_node)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                MyGraphicItemEventService__s_fire_1__hO(MyGraphicItemEvent__new_1__hO(MyGraphicItemEventSource__new_3__hTDO(MyGraphicItemEventService__sget_ROTATE(), l_angle, l_node)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_rotate_2__pOD_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_getRootTreeNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rootTreeNode;
    RETURN NIL;
END m_getRootTreeNode_0__p_rO;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_expand_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_expandRow_1__hI__cJTree(this.f_workAreaJTree, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_expandRow_1__hI__cJTree(this.f_workAreaJTree, 1);
        IF jr_exc # NIL THEN RETURN END;
END m_expand_0__p_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_expand_1__pO_rV*(l_treePath: Object), EXTENSIBLE;
BEGIN
        jm_expandPath_1__hO__cJTree(this.f_workAreaJTree, l_treePath);
        IF jr_exc # NIL THEN RETURN END;
END m_expand_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_initComponents_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_setget(WorkAreaJTreeJPanel__uget_itemJPopupMenu(this.jself), JPopupMenu__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_deleteJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_copyJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_rotateJMenuItem := JMenuItem__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemJScrollPane1 := JScrollPane__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_workAreaPropertiesJPanel := JPanel__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_addPopupMenuListener_1__hO__cJPopupMenu(WorkAreaJTreeJPanel__uget_itemJPopupMenu(this.jself), WorkAreaJTreeJPanel_2__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_deleteJMenuItem, jr_str("Delete"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_deleteJMenuItem, WorkAreaJTreeJPanel_3__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(this.f_itemJPopupMenu, this.f_deleteJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_copyJMenuItem, jr_str("Copy"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_copyJMenuItem, WorkAreaJTreeJPanel_4__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(this.f_itemJPopupMenu, this.f_copyJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        jm_setText_1__hT__cJMenuItem(this.f_rotateJMenuItem, jr_str("Rotate 45*"));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJMenuItem(this.f_rotateJMenuItem, WorkAreaJTreeJPanel_5__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cJPopupMenu(this.f_itemJPopupMenu, this.f_rotateJMenuItem);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_setLayout_1__hO(this.jself, GridLayout__new_2__hII(1, 1));
        IF jr_exc # NIL THEN RETURN END;
        jm_addMouseListener_1__hO__cJPanel(this.f_workAreaPropertiesJPanel, WorkAreaJTreeJPanel_6__anew(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setLayout_1__hO__cJPanel(this.f_workAreaPropertiesJPanel, GridLayout__new_2__hII(1, 0));
        IF jr_exc # NIL THEN RETURN END;
        jm_setViewportView_1__hO__cJScrollPane(this.f_itemJScrollPane1, this.f_workAreaPropertiesJPanel);
        IF jr_exc # NIL THEN RETURN END;
        WorkAreaJTreeJPanel__u_add_1__hO(this.jself, this.f_itemJScrollPane1);
        IF jr_exc # NIL THEN RETURN END;
END m_initComponents_0__p_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_rotateJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_treePath: Object;
    l_e: Object;
    jres_N77848: Object;
    jexc_N77848: Object;
    jtbrk_N77848: BOOLEAN;
    jtcont_N77848: BOOLEAN;
  PROCEDURE jtry_N77848();
  BEGIN
            l_treePath := jm_getSelectionPath_0__h__cJTree(this.f_workAreaJTree);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJTreeJPanel__u_rotate_2__hOI(this.jself, l_treePath, 45);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJTreeJPanel__u_updateTree_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJTreeJPanel__u_expand_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            WorkAreaJTreeJPanel__u_repaint_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77848;
BEGIN
        jtbrk_N77848 := FALSE; jtcont_N77848 := FALSE; jres_N77848 := NIL;
        jtry_N77848(); jres_N77848 := jr_takeExc();
        IF jres_N77848 # NIL THEN
            jexc_N77848 := jr_excObj(jres_N77848);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77848) THEN
                l_e := jexc_N77848;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("rotateJMenuItemMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N77848);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_rotateJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_workAreaJTreeMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_selectedTreePathArray: JObjArray;
    l_list: Object;
    l_defaultMutableTreeNode: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N78138: Object;
    jexc_N78138: Object;
    jtbrk_N78138: BOOLEAN;
    jtcont_N78138: BOOLEAN;
  PROCEDURE jtry_N78138();
  BEGIN
            l_selectedTreePathArray := jm_getSelectionPaths_0__h__cJTree(this.f_workAreaJTree);
            IF jr_exc # NIL THEN RETURN END;
            l_list := WorkAreaJTreeJPanel__u_getNode_1__hAO(this.jself, l_selectedTreePathArray);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
                IF ((jr_bandI(jm_getModifiers_0__h__cMouseEvent(l_evt), jgetf_BUTTON3_MASK__cMouseEvent(l_evt))) = jgetf_BUTTON3_MASK__cMouseEvent(l_evt)) THEN
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_selectedTreePathArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_defaultMutableTreeNode := jcast_DefaultMutableTreeNode(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                        IF jr_exc # NIL THEN RETURN END;
                        IF jisa_CanvasTreeLabel(jm_getUserObject_0__h__cDefaultMutableTreeNode(l_defaultMutableTreeNode)) THEN
                            jm_show_3__hOUU__cJPopupMenu(this.f_itemJPopupMenu, this.jself, jm_getX_0__h__cMouseEvent(l_evt), jm_getY_0__h__cMouseEvent(l_evt));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            jm_show_3__hOUU__cJPopupMenu(this.f_itemJPopupMenu, this.jself, jm_getX_0__h__cMouseEvent(l_evt), jm_getY_0__h__cMouseEvent(l_evt));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF ((jr_bandI(jm_getModifiers_0__h__cMouseEvent(l_evt), jgetf_BUTTON1_MASK__cMouseEvent(l_evt))) = jgetf_BUTTON1_MASK__cMouseEvent(l_evt)) THEN
                    WorkAreaJTreeJPanel__u_deselectAll_0__h(this.jself);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_selectedTreePathArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_defaultMutableTreeNode := jcast_DefaultMutableTreeNode(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                        IF jr_exc # NIL THEN RETURN END;
                        IF jisa_CanvasTreeLabel(jm_getUserObject_0__h__cDefaultMutableTreeNode(l_defaultMutableTreeNode)) THEN
                            MyCanvasEventService__s_fire_1__hO(MyCanvasEvent__new_1__hO(MyCanvasEventSource__new_2__hTO(MyCanvasEventService__sget_SELECT(), l_defaultMutableTreeNode)));
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            WorkAreaJTreeJPanel__u_selectGraphicItem_1__hO(this.jself, l_defaultMutableTreeNode);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78138;
BEGIN
        jtbrk_N78138 := FALSE; jtcont_N78138 := FALSE; jres_N78138 := NIL;
        jtry_N78138(); jres_N78138 := jr_takeExc();
        IF jres_N78138 # NIL THEN
            jexc_N78138 := jr_excObj(jres_N78138);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78138) THEN
                l_e := jexc_N78138;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("workAreaJTreeMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78138);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_workAreaJTreeMousePressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_itemJPopupMenuPopupMenuWillBecomeInvisible_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_itemJPopupMenuPopupMenuWillBecomeInvisible_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_itemJPopupMenuPopupMenuWillBecomeVisible_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_itemJPopupMenuPopupMenuWillBecomeVisible_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_copyJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79347: Object;
    jexc_N79347: Object;
    jtbrk_N79347: BOOLEAN;
    jtcont_N79347: BOOLEAN;
  PROCEDURE jtry_N79347();
  BEGIN
            WorkAreaJTreeJPanel__u_copy_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79347;
BEGIN
        jtbrk_N79347 := FALSE; jtcont_N79347 := FALSE; jres_N79347 := NIL;
        jtry_N79347(); jres_N79347 := jr_takeExc();
        IF jres_N79347 # NIL THEN
            jexc_N79347 := jr_excObj(jres_N79347);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79347) THEN
                l_e := jexc_N79347;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("copyJMenuItemMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79347);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_copyJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_deleteJMenuItemMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
  VAR
    l_selectedTreePathArray: JObjArray;
    l_treePath: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N79531: Object;
    jexc_N79531: Object;
    jtbrk_N79531: BOOLEAN;
    jtcont_N79531: BOOLEAN;
  PROCEDURE jtry_N79531();
  BEGIN
            l_selectedTreePathArray := jm_getSelectionPaths_0__h__cJTree(this.f_workAreaJTree);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < jr_alen(l_selectedTreePathArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_treePath := l_selectedTreePathArray.a[l_index];
                WorkAreaJTreeJPanel__u_remove_1__hO(this.jself, l_treePath);
                IF jr_exc # NIL THEN RETURN END;
                WorkAreaJTreeJPanel__u_updateTree_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                WorkAreaJTreeJPanel__u_expand_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                WorkAreaJTreeJPanel__u_repaint_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79531;
BEGIN
        jtbrk_N79531 := FALSE; jtcont_N79531 := FALSE; jres_N79531 := NIL;
        jtry_N79531(); jres_N79531 := jr_takeExc();
        IF jres_N79531 # NIL THEN
            jexc_N79531 := jr_excObj(jres_N79531);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79531) THEN
                l_e := jexc_N79531;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("deleteJMenuItemMousePressed"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79531);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_deleteJMenuItemMousePressed_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanelDesc) m_workAreaPropertiesJPanelMousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_workAreaPropertiesJPanelMousePressed_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_1 extends MouseAdapter*)
(*jouter WorkAreaJTreeJPanel_1 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_1* = POINTER TO WorkAreaJTreeJPanel_1Desc;
  WorkAreaJTreeJPanel_1Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_WorkAreaJTreeJPanel_1*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_1__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_1__clinit*(); BEGIN END WorkAreaJTreeJPanel_1__clinit;
PROCEDURE WorkAreaJTreeJPanel_1__initFields*(this: WorkAreaJTreeJPanel_1);
BEGIN
END WorkAreaJTreeJPanel_1__initFields;
PROCEDURE WorkAreaJTreeJPanel_1__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_1 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_1__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_1Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_1__u_workAreaJTreeMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_2 extends PopupMenuListener*)
(*jouter WorkAreaJTreeJPanel_2 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_2* = POINTER TO WorkAreaJTreeJPanel_2Desc;
  WorkAreaJTreeJPanel_2Desc* = EXTENSIBLE RECORD (PopupMenuListenerDesc)
    f_jouter_WorkAreaJTreeJPanel_2*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_2__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_2__clinit*(); BEGIN END WorkAreaJTreeJPanel_2__clinit;
PROCEDURE WorkAreaJTreeJPanel_2__initFields*(this: WorkAreaJTreeJPanel_2);
BEGIN
END WorkAreaJTreeJPanel_2__initFields;
PROCEDURE WorkAreaJTreeJPanel_2__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_2;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_2 := l_jouter;
    PopupMenuListener__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_2__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_2__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_2Desc) m_popupMenuCanceled_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
END m_popupMenuCanceled_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_2Desc) m_popupMenuWillBecomeInvisible_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_2__u_itemJPopupMenuPopupMenuWillBecomeInvisible_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_popupMenuWillBecomeInvisible_1__pO_rV;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_2Desc) m_popupMenuWillBecomeVisible_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_2__u_itemJPopupMenuPopupMenuWillBecomeVisible_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_popupMenuWillBecomeVisible_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_3 extends MouseAdapter*)
(*jouter WorkAreaJTreeJPanel_3 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_3* = POINTER TO WorkAreaJTreeJPanel_3Desc;
  WorkAreaJTreeJPanel_3Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_WorkAreaJTreeJPanel_3*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_3__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_3__clinit*(); BEGIN END WorkAreaJTreeJPanel_3__clinit;
PROCEDURE WorkAreaJTreeJPanel_3__initFields*(this: WorkAreaJTreeJPanel_3);
BEGIN
END WorkAreaJTreeJPanel_3__initFields;
PROCEDURE WorkAreaJTreeJPanel_3__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_3;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_3 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_3__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_3__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_3Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_3__u_deleteJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_4 extends MouseAdapter*)
(*jouter WorkAreaJTreeJPanel_4 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_4* = POINTER TO WorkAreaJTreeJPanel_4Desc;
  WorkAreaJTreeJPanel_4Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_WorkAreaJTreeJPanel_4*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_4__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_4__clinit*(); BEGIN END WorkAreaJTreeJPanel_4__clinit;
PROCEDURE WorkAreaJTreeJPanel_4__initFields*(this: WorkAreaJTreeJPanel_4);
BEGIN
END WorkAreaJTreeJPanel_4__initFields;
PROCEDURE WorkAreaJTreeJPanel_4__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_4;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_4 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_4__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_4__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_4Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_4__u_copyJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_5 extends MouseAdapter*)
(*jouter WorkAreaJTreeJPanel_5 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_5* = POINTER TO WorkAreaJTreeJPanel_5Desc;
  WorkAreaJTreeJPanel_5Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_WorkAreaJTreeJPanel_5*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_5__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_5__clinit*(); BEGIN END WorkAreaJTreeJPanel_5__clinit;
PROCEDURE WorkAreaJTreeJPanel_5__initFields*(this: WorkAreaJTreeJPanel_5);
BEGIN
END WorkAreaJTreeJPanel_5__initFields;
PROCEDURE WorkAreaJTreeJPanel_5__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_5;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_5 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_5__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_5__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_5Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_5__u_rotateJMenuItemMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

(*jclass WorkAreaJTreeJPanel_6 extends MouseAdapter*)
(*jouter WorkAreaJTreeJPanel_6 WorkAreaJTreeJPanel inner*)
TYPE
  WorkAreaJTreeJPanel_6* = POINTER TO WorkAreaJTreeJPanel_6Desc;
  WorkAreaJTreeJPanel_6Desc* = EXTENSIBLE RECORD (MouseAdapterDesc)
    f_jouter_WorkAreaJTreeJPanel_6*: Object;
  END;
VAR
  WorkAreaJTreeJPanel_6__sinit: BOOLEAN;
PROCEDURE WorkAreaJTreeJPanel_6__clinit*(); BEGIN END WorkAreaJTreeJPanel_6__clinit;
PROCEDURE WorkAreaJTreeJPanel_6__initFields*(this: WorkAreaJTreeJPanel_6);
BEGIN
END WorkAreaJTreeJPanel_6__initFields;
PROCEDURE WorkAreaJTreeJPanel_6__anew*(l_jouter: Object): Object;
  VAR this: WorkAreaJTreeJPanel_6;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_WorkAreaJTreeJPanel_6 := l_jouter;
    MouseAdapter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    WorkAreaJTreeJPanel_6__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkAreaJTreeJPanel_6__anew;
PROCEDURE (VAR this: WorkAreaJTreeJPanel_6Desc) m_mousePressed_1__pO_rV*(l_evt: Object), EXTENSIBLE;
BEGIN
                WorkAreaJTreeJPanel_6__u_workAreaPropertiesJPanelMousePressed_1__hU(this.jself, l_evt);
                IF jr_exc # NIL THEN RETURN END;
END m_mousePressed_1__pO_rV;

