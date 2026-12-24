#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HandInputSource : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandInputSource", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _hand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand */
		void set__hand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard/InputSource */
		template <typename T = int> T _inputSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard/InputSource */
		void set__inputSource(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inputSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _keyboard() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard */
		void set__keyboard(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton */
		void set__skeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _lastFrameCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastFrameCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__lastFrameCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastFrameCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateInput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInput", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
