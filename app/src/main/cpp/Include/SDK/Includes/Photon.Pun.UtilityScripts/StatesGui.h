#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class StatesGui : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "StatesGui", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T GuiOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GuiOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				void set_GuiOffset(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("GuiOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DontDestroy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DontDestroy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DontDestroy(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DontDestroy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ServerTimestamp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerTimestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ServerTimestamp(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ServerTimestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DetailedConnection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DetailedConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DetailedConnection(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DetailedConnection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Server() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Server");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Server(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Server");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AppVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AppVersion(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AppVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UserId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_UserId(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UserId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Room() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Room");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Room(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Room");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RoomProps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RoomProps(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RoomProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EventsIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventsIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EventsIn(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EventsIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LocalPlayer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LocalPlayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_LocalPlayer(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LocalPlayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PlayerProps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_PlayerProps(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PlayerProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Others() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Others");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Others(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Others");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Buttons() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buttons");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Buttons(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Buttons");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ExpectedUsers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ExpectedUsers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rect */
				template <typename T = BNM::Structures::Unity::Rect> T GuiRect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GuiRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rect */
				void set_GuiRect(BNM::Structures::Unity::Rect value) {
					static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("GuiRect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.StatesGui */
				template <typename T = Photon::Pun::UtilityScripts::StatesGui*> static T Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.StatesGui */
				static void set_Instance(Photon::Pun::UtilityScripts::StatesGui* value) {
					static BNM::Field<Photon::Pun::UtilityScripts::StatesGui*> __bnm__field__ = StaticClass().GetField("Instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T native_width() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_native_width(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("native_width");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T native_height() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_native_height(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("native_height");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnGUI() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T PlayerToString(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayerToString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
				}
				
			};
		}
	}
}
