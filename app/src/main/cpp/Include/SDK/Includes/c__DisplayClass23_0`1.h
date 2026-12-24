#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass23_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass23_0`1", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: PlayFab.Internal.CallRequestContainer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T reqContainer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reqContainer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.Internal.CallRequestContainer */
		void set_reqContainer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reqContainer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.ISerializerPlugin */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T serializer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.ISerializerPlugin */
		void set_serializer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serializer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T resultCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<TResult> */
		void set_resultCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("resultCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _MakeApiCallb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<_MakeApiCall>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _MakeApiCallb__1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<_MakeApiCall>b__1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
