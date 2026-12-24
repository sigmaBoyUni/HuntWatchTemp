#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DevConsole : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DevConsole", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: DevConsole */
		template <typename T = GlobalNamespace::DevConsole*> static T _instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: DevConsole */
		static void set__instance(GlobalNamespace::DevConsole* value) {
			static BNM::Field<GlobalNamespace::DevConsole*> __bnm__field__ = StaticClass().GetField("_instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioClip */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T errorSound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip */
		void set_errorSound(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("errorSound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T tracebackScrubbing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tracebackScrubbing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_tracebackScrubbing(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tracebackScrubbing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kLogEntriesCapacityIncrementAmount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kLogEntriesCapacityIncrementAmount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kLogEntriesCapacityIncrementAmount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kLogEntriesCapacityIncrementAmount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DevConsole/LogEntry> */
		template <typename T = void* /*GENERICTYPE*/> T _logEntries() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_logEntries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DevConsole/LogEntry> */
		void set__logEntries(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_logEntries");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T targetLogIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetLogIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_targetLogIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("targetLogIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentLogIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentLogIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentLogIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentLogIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isMuted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMuted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isMuted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMuted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T currentZoomLevel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentZoomLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_currentZoomLevel(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("currentZoomLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T disableWhileActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableWhileActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_disableWhileActive(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("disableWhileActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T enableWhileActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableWhileActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_enableWhileActive(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("enableWhileActive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T expandAmount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expandAmount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_expandAmount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("expandAmount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T expandedMessageIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expandedMessageIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_expandedMessageIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("expandedMessageIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canExpand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canExpand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canExpand(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canExpand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DevConsole/DisplayedLogLine> */
		template <typename T = void* /*GENERICTYPE*/> T logLines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DevConsole/DisplayedLogLine> */
		void set_logLines(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("logLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lineStartHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineStartHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lineStartHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lineStartHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T textStartHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textStartHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_textStartHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("textStartHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lineStartTextWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineStartTextWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lineStartTextWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lineStartTextWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T textScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_textScale(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("textScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DevConsoleInstance> */
		template <typename T = void* /*GENERICTYPE*/> T instances() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instances");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<DevConsoleInstance> */
		void set_instances(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("instances");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: DevConsole */
		template <typename T = GlobalNamespace::DevConsole*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<DevConsole/LogEntry> */
		template <typename T = void* /*GENERICTYPE*/> static T get_logEntries() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_logEntries", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroyDebugObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroyDebugObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
