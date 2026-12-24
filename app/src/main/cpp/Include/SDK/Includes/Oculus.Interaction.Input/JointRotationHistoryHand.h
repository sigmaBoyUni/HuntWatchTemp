#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class JointRotationHistoryHand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "JointRotationHistoryHand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _historyLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_historyLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__historyLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_historyLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _historyOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_historyOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__historyOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_historyOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointHistory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointHistory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[][] */
				void set__jointHistory(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointHistory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _historyIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_historyIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__historyIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_historyIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _capturedDataVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capturedDataVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__capturedDataVersion(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_capturedDataVersion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHistoryOffset(int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHistoryOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllJointHistoryHand(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, void* /*GENERICTYPE*/ modifyDataFromSource, bool applyModifier, int historyLength, int historyOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllJointHistoryHand", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, modifyDataFromSource, applyModifier, historyLength, historyOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHistoryLength(int historyLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHistoryLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](historyLength);
				}
				
			};
		}
	}
}
