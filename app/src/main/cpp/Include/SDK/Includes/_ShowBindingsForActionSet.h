#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _ShowBindingsForActionSet : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_ShowBindingsForActionSet", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pSets, BNM::Types::uint unSizeOfVRSelectedActionSet_t, BNM::Types::uint unSetCount, BNM::Types::ulong originToHighlight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSets, unSizeOfVRSelectedActionSet_t, unSetCount, originToHighlight);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pSets, BNM::Types::uint unSizeOfVRSelectedActionSet_t, BNM::Types::uint unSetCount, BNM::Types::ulong originToHighlight, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSets, unSizeOfVRSelectedActionSet_t, unSetCount, originToHighlight, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
