#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class GorillaComputer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "GorillaComputer", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.GorillaComputer */
		template <typename T = GorillaNetworking::GorillaComputer*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaComputer */
		static void set_instance(GorillaNetworking::GorillaComputer* value) {
			static BNM::Field<GorillaNetworking::GorillaComputer*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T hasInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_hasInstance(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T tryGetTimeAgain() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tryGetTimeAgain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_tryGetTimeAgain(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("tryGetTimeAgain");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T unpressedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unpressedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_unpressedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unpressedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pressedMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_pressedMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pressedMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T currentTextField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentTextField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_currentTextField(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentTextField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T buttonFadeTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonFadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_buttonFadeTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("buttonFadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T offlineScoreboard() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offlineScoreboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaText */
		void set_offlineScoreboard(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("offlineScoreboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T screenText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("screenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaText */
		void set_screenText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("screenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T functionSelectText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("functionSelectText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaText */
		void set_functionSelectText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("functionSelectText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T wallScreenText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallScreenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaText */
		void set_wallScreenText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wallScreenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tutorialWallScreenText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tutorialWallScreenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaText */
		void set_tutorialWallScreenText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tutorialWallScreenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T offlineVRRigNametagText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("offlineVRRigNametagText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_offlineVRRigNametagText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("offlineVRRigNametagText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T versionText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("versionText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_versionText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("versionText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T versionMismatch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("versionMismatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_versionMismatch(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("versionMismatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T unableToConnect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unableToConnect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_unableToConnect(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("unableToConnect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T wrongVersionMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrongVersionMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_wrongVersionMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wrongVersionMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T wallScreenRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_wallScreenRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wallScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tutorialWallScreenRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tutorialWallScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_tutorialWallScreenRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tutorialWallScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T computerScreenRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("computerScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_computerScreenRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("computerScreenRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T scoreboardRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scoreboardRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_scoreboardRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("scoreboardRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaLevelScreen[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T levelScreens() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("levelScreens");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaLevelScreen[] */
		void set_levelScreens(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("levelScreens");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T startupMillis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startupMillis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_startupMillis(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("startupMillis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentGameModeText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentGameModeText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_currentGameModeText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentGameModeText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T includeUpdatedServerSynchTest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("includeUpdatedServerSynchTest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_includeUpdatedServerSynchTest(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("includeUpdatedServerSynchTest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.PhotonNetworkController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T networkController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("networkController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.PhotonNetworkController */
		void set_networkController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("networkController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T updateCooldown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_updateCooldown(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("updateCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastUpdateTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastUpdateTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastUpdateTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastUpdateTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isConnectedToMaster() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isConnectedToMaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isConnectedToMaster(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isConnectedToMaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T internetFailure() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internetFailure");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_internetFailure(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("internetFailure");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allowedMapsToJoin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowedMapsToJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_allowedMapsToJoin(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allowedMapsToJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<GorillaNetworking.GorillaComputer/ComputerState> */
		template <typename T = void* /*GENERICTYPE*/> T stateStack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<GorillaNetworking.GorillaComputer/ComputerState> */
		void set_stateStack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("stateStack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T stateUpdated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateUpdated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_stateUpdated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("stateUpdated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T screenChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("screenChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_screenChanged(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("screenChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T usersBanned() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usersBanned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_usersBanned(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("usersBanned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T redValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_redValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("redValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T redText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_redText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("redText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T blueValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blueValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_blueValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("blueValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T blueText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blueText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_blueText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("blueText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T greenValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("greenValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_greenValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("greenValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T greenText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("greenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_greenText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("greenText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T colorCursorLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCursorLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_colorCursorLine(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colorCursorLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T savedName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("savedName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_savedName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("savedName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T currentName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_currentName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T exactOneWeek() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactOneWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_exactOneWeek(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("exactOneWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T anywhereOneWeek() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anywhereOneWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_anywhereOneWeek(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("anywhereOneWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T anywhereTwoWeek() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anywhereTwoWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_anywhereTwoWeek(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("anywhereTwoWeek");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T exactOneWeekFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactOneWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_exactOneWeekFile(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("exactOneWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T anywhereOneWeekFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anywhereOneWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_anywhereOneWeekFile(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anywhereOneWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextAsset */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T anywhereTwoWeekFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anywhereTwoWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextAsset */
		void set_anywhereTwoWeekFile(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("anywhereTwoWeekFile");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T warningConfirmationInputString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("warningConfirmationInputString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_warningConfirmationInputString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("warningConfirmationInputString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T roomToJoin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomToJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_roomToJoin(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("roomToJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T roomFull() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomFull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_roomFull(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("roomFull");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T roomNotAllowed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("roomNotAllowed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_roomNotAllowed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("roomNotAllowed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T turnValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_turnValue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("turnValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T turnType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_turnType(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("turnType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T gorillaTurn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gorillaTurn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn */
		void set_gorillaTurn(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gorillaTurn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T pttType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pttType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_pttType(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pttType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T currentQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_currentQueue(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allowedInCompetitive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowedInCompetitive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allowedInCompetitive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowedInCompetitive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T groupMapJoin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groupMapJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_groupMapJoin(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("groupMapJoin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T groupMapJoinIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groupMapJoinIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_groupMapJoinIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("groupMapJoinIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaFriendCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T friendJoinCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendJoinCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaFriendCollider */
		void set_friendJoinCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("friendJoinCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T caveMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("caveMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_caveMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("caveMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T forestMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forestMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_forestMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("forestMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T canyonMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canyonMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_canyonMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("canyonMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cityMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cityMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_cityMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cityMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mountainMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mountainMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_mountainMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mountainMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T skyjungleMapTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skyjungleMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.GorillaNetworkJoinTrigger */
		void set_skyjungleMapTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skyjungleMapTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T voiceChatOn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceChatOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_voiceChatOn(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("voiceChatOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ModeSelectButton[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T modeSelectButtons() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modeSelectButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ModeSelectButton[] */
		void set_modeSelectButtons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("modeSelectButtons");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T currentGameMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentGameMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_currentGameMode(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentGameMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_version(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T buildDate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buildDate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_buildDate(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("buildDate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T buildCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buildCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_buildCode(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("buildCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableParticles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableParticles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableParticles(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableParticles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T instrumentVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instrumentVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_instrumentVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("instrumentVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.CreditsView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T creditsView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("creditsView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CreditsView */
		void set_creditsView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("creditsView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T displaySupport() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displaySupport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_displaySupport(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("displaySupport");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftHanded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHanded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftHanded(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftHanded");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: GorillaNetworking.GorillaComputer/ComputerState */
		template <typename T = int> T get_currentState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckInternetConnection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckInternetConnection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnConnectedToMasterStuff() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMasterStuff", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PressButton(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressButton", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ButtonColorUpdate(BNM::IL2CPP::Il2CppObject* button) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ButtonColorUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeStartupState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeStartupState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeRoomState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeRoomState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeColorState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeColorState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeNameState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeNameState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTurnState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTurnState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeMicState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMicState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeQueueState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeQueueState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeGroupState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeGroupState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeVoiceState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeVoiceState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeGameMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeGameMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeCreditsState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCreditsState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeTimeState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTimeState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeSupportState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSupportState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeVisualsState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeVisualsState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchState(int newState, bool clearStack) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchState", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState, clearStack);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToColorState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToColorState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToRoomState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToRoomState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToNameState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToNameState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToTurnState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToTurnState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToMicState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToMicState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToQueueState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToQueueState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToGroupState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToGroupState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToVoiceState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToVoiceState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToCreditsState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToCreditsState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToSupportState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToSupportState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToVisualsState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToVisualsState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToWarningState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToWarningState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwitchToLoadingState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwitchToLoadingState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessStartupState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessStartupState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessColorState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessColorState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessNameState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNameState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessRoomState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRoomState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessTurnState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTurnState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessMicState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMicState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessQueueState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessQueueState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessGroupState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessGroupState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessVoiceState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessVoiceState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessVisualsState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessVisualsState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessCreditsState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCreditsState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessSupportState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSupportState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessNameWarningState(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNameWarningState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateScreen() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScreen", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFunctionScreen() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFunctionScreen", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnReturnCurrentVersion(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReturnCurrentVersion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRoomNameChecked(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomNameChecked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayerNameChecked(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerNameChecked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnErrorNameCheck(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnErrorNameCheck", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckAutoBanList(BNM::Structures::Mono::String* nameToCheck, bool forRoom) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAutoBanList", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameToCheck, forRoom);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CheckAutoBanListForName(BNM::Structures::Mono::String* nameToCheck) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAutoBanListForName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameToCheck);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFailureText(BNM::Structures::Mono::String* failMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFailureText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](failMessage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RestoreFromFailureState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreFromFailureState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GeneralFailureMessage(BNM::Structures::Mono::String* failMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneralFailureMessage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](failMessage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnErrorShared(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnErrorShared", 1);
			return __bnm__method__(error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetCurrentTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGetTimeSuccess(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetTimeSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGetTimeFailure(BNM::IL2CPP::Il2CppObject* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetTimeFailure", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnModeSelectButtonPress(BNM::Structures::Mono::String* gameMode, bool leftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnModeSelectButtonPress", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameMode, leftHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGroupJoinButtonPress(int mapJoinIndex, BNM::IL2CPP::Il2CppObject* chosenFriendJoinCollider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGroupJoinButtonPress", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapJoinIndex, chosenFriendJoinCollider);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SaveModAccountData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveModAccountData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompQueueUnlockButtonPress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompQueueUnlockButtonPress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
